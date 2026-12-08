#include <stdio.h>
#include <stdlib.h>
typedef struct
{
    int numero_tel[14];
    int eta;
} Record;
typedef struct
{
    int contatore_esempio;
    // Qui all'esame metterai i campi richiesti dalla traccia (es. char nome[20], float prezzo, ecc.)
} Dato;

typedef struct nodo
{
    Dato dato;
    struct nodo *next;
} Nodo;

typedef Nodo *Lista;

// 1. Inizializza la lista vuota
void nuovaLista(Lista *pl)
{
    *pl = NULL;
}

// 2. Controlla se la lista è vuota (ritorna 1 se vuota, 0 altrimenti)
int listaVuota(Lista l)
{
    return l == NULL;
}

// 3. Inserisce un elemento all'inizio (in testa)
void insTesta(Lista *pl, Dato d)
{
    Nodo *aux = malloc(sizeof(Nodo));
    if (aux == NULL)
        exit(100);

    aux->dato = d;
    aux->next = *pl;
    *pl = aux;
}

// 4. Inserisce un elemento alla fine (in coda)
void insCoda(Lista *pl, Dato d)
{
    while (*pl != NULL)
        pl = &(*pl)->next;

    insTesta(pl, d); // Riutilizza insTesta sulla posizione finale
}

// 5. Inserisce mantenendo l'ordine crescente (basato sul campo di confronto)
void insOrdinato(Lista *pl, Dato d)
{
    while (*pl != NULL && (*pl)->dato.contatore_esempio < d.contatore_esempio)
        pl = &(*pl)->next;

    insTesta(pl, d);
}

// 6. Stampa tutti gli elementi
void stampa(Lista l)
{
    while (l != NULL)
    {
        printf("%d\n", l->dato.contatore_esempio);
        l = l->next;
    }
}

// 7. Conta quanti nodi ci sono nella lista
int lunghezza(Lista l)
{
    int cont = 0;
    while (l != NULL)
    {
        cont++;
        l = l->next;
    }
    return cont;
}

// 8. Cerca un nodo e ne restituisce l'indirizzo (oppure NULL se non c'è)
Nodo *cerca(Lista l, int chiave)
{
    while (l != NULL)
    {
        if (l->dato.contatore_esempio == chiave)
            return l;

        l = l->next;
    }
    return NULL;
}

// 9. Verifica se un elemento esiste (ritorna 1 se presente, 0 altrimenti)
int appartiene(Lista l, int chiave)
{
    return cerca(l, chiave) != NULL; // Riutilizza cerca() senza duplicare il codice
}

// 10. Elimina il primo elemento della lista
void eliminaTesta(Lista *pl)
{
    if (*pl != NULL)
    {
        Nodo *aux = *pl;
        *pl = (*pl)->next;
        free(aux);
    }
}

// 11. Elimina la prima occorrenza di un elemento specifico
void elimina(Lista *pl, int chiave)
{
    while (*pl != NULL && (*pl)->dato.contatore_esempio != chiave)
        pl = &(*pl)->next;

    eliminaTesta(pl); // Riutilizza eliminaTesta sul nodo trovato
}

// 12. Svuota completamente la lista liberando tutta la memoria
void liberaLista(Lista *pl)
{
    while (*pl != NULL)
        eliminaTesta(pl);
}

// AGGIORNA MA CAMBIA PER ESERCIZIO:
/*
void aggiorna(Lista *pl, Record r)
{

    while (*pl != NULL && strcmp((*pl)->dato.numero_tel, r.numero_tel) != 0)

    {

        pl = &(*pl)->next;
    }

    if (*pl == NULL)
    {

        Dato d;

        strcpy(d.numero_tel, r.numero_tel);
        d.numero_chiamate = 0;

        insTesta(pl, d);
    }

    (*pl)->dato.numero_chiamate++;
}
*/