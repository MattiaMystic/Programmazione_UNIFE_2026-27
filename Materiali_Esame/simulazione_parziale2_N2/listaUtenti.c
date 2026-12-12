#include "listaUtenti.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// INIZIALIZZA UNA LISTA VUOTA
void nuovaLista(Lista *pl)
{
    *pl = NULL;
    // La lista inizialmente non contiene nodi.
    // NULL significa che non punta a nessun elemento.
}

void insTesta(Lista *pl, Dato d)
{
    Nodo *aux;

    aux = malloc(sizeof(Nodo));

    if (aux == NULL)
        exit(100);

    aux->dato = d;
    aux->next = *pl;
    *pl = aux;
}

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
    //return a.accessi_effettuati;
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

void aggiorna(Lista *pl, Record r)
{
    // SBAGLIATO: while (*pl != NULL && (*pl)->dato.cf != r.cf)
    while (*pl != NULL && strcmp((*pl)->dato.cf, r.cf) != 0)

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

        strcpy(d.cf, r.cf);
        d.accessi_effettuati = 0;

        insTesta(pl, d);
        // Creo un nuovo nodo e inserisco lo studente
        // in testa alla lista.
        // Ora *pl punta al nuovo nodo.
    }

    (*pl)->dato.accessi_effettuati++;
    // aggiungo un accesso!
}

void stampa(Lista l)
{
    while (l != NULL)
    {
        int n = l->dato.accessi_effettuati;
        float prezzo = 0.0;

        if (n <= 4)
        {
            prezzo = n * 8.00;
        }
        else if (n <= 8)
        {
            prezzo = (4 * 8.00) + ((n - 4) * 7.50);
        }
        else
        {
            prezzo = (4 * 8.00) + (4 * 7.50) + ((n - 8) * 7.00);
        }

        printf("%s | Accessi effettuati: %d | Prezzo: %.2f\n", l->dato.cf, n,
               prezzo);
        l = l->next;
    }
}
