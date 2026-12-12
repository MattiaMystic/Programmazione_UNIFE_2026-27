#include <stdio.h>
#include <stdlib.h>
#include <string.h> // serve per strcmp / strcpy

// >>> MODIFICA: campi del record del file binario (stessi tipi e stesso ordine della traccia)
typedef struct
{
    char numero_tel[14]; // era int[14]: con strcmp/strcpy deve essere char
    int eta;
} Record;

// >>> MODIFICA: campi del nodo (quello che tieni in lista)
typedef struct
{
    int contatore_esempio;
} Dato;

typedef struct nodo
{
    Dato dato;
    struct nodo *next;
} Nodo;

typedef Nodo *Lista;

// 1.
void nuovaLista(Lista *pl)
{
    *pl = NULL;
}

// 2.
int listaVuota(Lista l)
{
    return l == NULL;
}

// 3.
void insTesta(Lista *pl, Dato d)
{
    Nodo *aux = malloc(sizeof(Nodo));
    if (aux == NULL)
        exit(100);

    aux->dato = d;
    aux->next = *pl;
    *pl = aux;
}

// 4.
void insCoda(Lista *pl, Dato d)
{
    while (*pl != NULL)
        pl = &(*pl)->next;

    insTesta(pl, d);
}

// 5a. Criterio di ordinamento: ritorna 1 se a deve stare PRIMA di b
// >>> MODIFICA: il corpo cambia a ogni esercizio
static int precede(Dato a, Dato b)
{
    return a.contatore_esempio < b.contatore_esempio;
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

// 6. Stampa
// >>> MODIFICA: printf con i campi e i formati della traccia
void stampa(Lista l)
{
    while (l != NULL)
    {
        printf("%d\n", l->dato.contatore_esempio);
        l = l->next;
    }
}

// 7.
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

// 8. Cerca
// >>> MODIFICA: tipo della chiave e campo confrontato (se stringa: strcmp(...) == 0)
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

// 9. Appartiene
// >>> MODIFICA: solo il tipo della chiave, uguale a cerca
int appartiene(Lista l, int chiave)
{
    return cerca(l, chiave) != NULL;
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

// 11. Elimina
// >>> MODIFICA: tipo della chiave e campo confrontato (se stringa: strcmp(...) != 0)
void elimina(Lista *pl, int chiave)
{
    while (*pl != NULL && (*pl)->dato.contatore_esempio != chiave)
        pl = &(*pl)->next;

    eliminaTesta(pl);
}

// 12.
void liberaLista(Lista *pl)
{
    while (*pl != NULL)
        eliminaTesta(pl);
}

// >>> MODIFICA: aggiorna cambia sempre (chiave, campi inizializzati, campi incrementati)
/*
void aggiorna(Lista *pl, Record r)
{
    while (*pl != NULL && strcmp((*pl)->dato.numero_tel, r.numero_tel) != 0)
        pl = &(*pl)->next;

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