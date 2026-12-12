
#include <stdio.h>  // Libreria per printf
#include <stdlib.h> // Libreria per malloc ed exit

#include "listaStudenti.h" // Include strutture e prototipi

// INIZIALIZZA UNA LISTA VUOTA
void nuovaLista(Lista *pl)
{
    *pl = NULL;
    // La lista inizialmente non contiene nodi.
    // NULL significa che non punta a nessun elemento.
}

// INSERISCE UN NUOVO NODO IN TESTA ALLA LISTA
void insTesta(Lista *pl, Dato d)
{
    Nodo *aux;
    // Creo un puntatore che servirà a contenere
    // l'indirizzo del nuovo nodo

    aux = (Nodo *)malloc(sizeof(Nodo));
    // Alloco dinamicamente la memoria necessaria
    // per creare un nuovo nodo.
    // aux contiene l'indirizzo del nodo creato.

    if (aux == NULL)
    {
        // Se malloc restituisce NULL significa
        // che non è stato possibile allocare memoria.

        printf("Errore allocazione memoria\n");
        exit(100);
        // Interrompo il programma in caso di errore.
    }

    aux->dato = d;
    // Inserisco nel nuovo nodo le informazioni dello studente.

    aux->next = *pl;
    // Collego il nuovo nodo alla vecchia lista.
    // Il suo next punterà al precedente primo nodo.
    // Se la lista era vuota, next sarà NULL.

    *pl = aux;
    // Aggiorno la testa della lista.
    // Adesso il primo nodo è quello appena creato.
}

// 10.
void eliminaTesta(Lista *pl)
{
    if (*pl != NULL)
    {
        Nodo *aux = *pl;
        *pl = (*pl)->next;
        free(aux);
    }
}

void liberaLista(Lista *pl)
{
    while (*pl != NULL)
        eliminaTesta(pl);
}

// 5a. Criterio di ordinamento: ritorna 1 se a deve stare PRIMA di b
// >>> MODIFICA: il corpo cambia a ogni esercizio
static int precede(Dato a, Dato b)
{
    if (a.numero_esami != b.numero_esami)
    {
        return a.numero_esami > b.numero_esami;
    }
    else
    {
        return (float)a.somma_voti / a.numero_esami > (float)b.somma_voti / b.numero_esami;
    }
    // esempi:
    // decrescente:      return a.x > b.x;
    // stringa:          return strcmp(a.nome, b.nome) < 0;
    // due criteri:      if (a.x != b.x) return a.x > b.x;
    //                   return strcmp(a.nome, b.nome) < 0;
}

// 5b. Inserisce mantenendo l'ordine definito da precede
static void insOrdinato(Lista *pl, Dato d)
{
    while (*pl != NULL && !precede(d, (*pl)->dato))
        pl = &(*pl)->next;

    insTesta(pl, d);
}

// 5c. Riordina tutta la lista secondo precede
void ordina(Lista *pl)
{
    Lista ord;
    nuovaLista(&ord);

    for (Lista p = *pl; p != NULL; p = p->next)
        insOrdinato(&ord, p->dato);

    liberaLista(pl);
    *pl = ord;
}

// CERCA UNO STUDENTE E AGGIORNA I SUOI DATI
void aggiorna(Lista *pl, Record r)
{
    while (*pl != NULL && (*pl)->dato.matricola != r.matricola)
    {
        // Finché non sono arrivato alla fine della lista
        // e la matricola dello studente corrente è diversa
        // da quella contenuta nel Record,
        // continuo a cercare.

        pl = &(*pl)->next;
        // Mi sposto al collegamento che porta
        // al nodo successivo della lista.
    }

    if (*pl == NULL)
    {
        // Se sono arrivato alla fine della lista
        // senza trovare la matricola, significa
        // che lo studente non è ancora presente.

        Dato d;
        // Creo una variabile Dato per preparare
        // le informazioni del nuovo studente.

        d.matricola = r.matricola;
        // Assegno la matricola presa dal Record.

        d.somma_voti = 0;
        // Inizializzo a zero la somma dei voti.

        d.numero_esami = 0;
        // Inizializzo a zero il numero degli esami.

        insTesta(pl, d);
        // Creo un nuovo nodo e inserisco lo studente
        // in testa alla lista.
        // Ora *pl punta al nuovo nodo.
    }

    (*pl)->dato.somma_voti += r.voto;
    // Aggiungo il voto del Record alla somma
    // dei voti dello studente.
    // Funziona sia per studenti già presenti
    // sia per studenti appena inseriti.

    (*pl)->dato.numero_esami++;
    // Incremento di 1 il numero degli esami
    // perché è stato registrato un nuovo esame.
}

// STAMPA TUTTI GLI STUDENTI E LE LORO MEDIE
void stampa(Lista l)
{
    while (l != NULL)
    {
        // Continuo finché esiste un nodo da visitare.

        printf("%d | esami superati: %d | Media: %.2f\n",
               l->dato.matricola, l->dato.numero_esami,
               (float)l->dato.somma_voti / l->dato.numero_esami);

        // Stampo la matricola dello studente.
        // Calcolo e stampo la media dei suoi voti:
        // somma_voti / numero_esami.
        // (float) permette di ottenere una media
        // con eventuali cifre decimali.

        l = l->next;
        // Passo al nodo successivo.
        // Ripeto la stampa per tutti gli studenti.
    }
}
