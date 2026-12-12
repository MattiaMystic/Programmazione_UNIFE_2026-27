#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "listaClienti.h"

void nuovaLista(Lista *pl)
{
    *pl = NULL;
}

void insTesta(Lista *pl, Dato d)
{
    Nodo *aux = malloc(sizeof(Nodo));
    if (aux == NULL)
    {
        exit(100);
    }
    aux->dato = d;
    aux->next = *pl;
    *pl = aux;
}

void aggiorna(Lista *pl, Record r)
{
    while (*pl != NULL && strcmp((*pl)->dato.cf, r.cf) != 0)
    {
        pl = &(*pl)->next;
    }

    if (*pl == NULL)
    {
        Dato d;

        strcpy(d.cf, r.cf);
        d.importoTotale=0;
        insTesta(pl, d);
    }
    (*pl)->dato.importoTotale += r.importo;
}

void stampa(Lista l)
{
    while (l != NULL)
    {
        printf("%s \t %.2f\n", l->dato.cf, l->dato.importoTotale);
        l = l->next;
    }
}