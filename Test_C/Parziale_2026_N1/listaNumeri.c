#include "listaNumeri.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void nuovaLista(Lista *pl)
{
    *pl = NULL;
}

void insTesta(Lista *pl, Dato d)
{
    Nodo *aux = malloc(sizeof(Nodo));
    if (aux == NULL)
        exit(100);

    aux->dato = d;
    aux->next = *pl;
    *pl = aux;
}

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

        insOrdinato(pl, d);
    }

    (*pl)->dato.numero_chiamate++;
}

void insOrdinato(Lista *pl, Dato d)
{
    while (*pl != NULL && (*pl)->dato.numero_chiamate < d.numero_chiamate)
        pl = &(*pl)->next;

    insTesta(pl, d);
}

void stampa(Lista l)
{

    while (l != NULL)
    {
        if (l->dato.numero_chiamate >= 3)
            printf("%s | Numero chiamate: %d\n", l->dato.numero_tel, l->dato.numero_chiamate);
        l = l->next;
    }
}
