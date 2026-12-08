#include <stdio.h>
#include <stdlib.h>
#include <string.h> //strcmp e strcpy
#include "listaUtenti.h"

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

    while (*pl != NULL && strcmp((*pl)->dato.cf, r.cf) != 0)

    {

        pl = &(*pl)->next;
    }

    if (*pl == NULL)
    {

        Dato d;

        strcpy(d.cf, r.cf);
        d.n_accessi = 0;

        insTesta(pl, d);
    }

    (*pl)->dato.n_accessi++;
}

void stampa(Lista l)
{
    while (l != NULL)
    {
        float prezzo = 0.0;
        if (l->dato.n_accessi <= 4)
        {
            prezzo = (float)l->dato.n_accessi * 8.0;
        }
        else if (l->dato.n_accessi <= 8)
        {
            prezzo = (float)(4 * 8.0) + (float)(l->dato.n_accessi - 4) * 7.5;
        }
        else if (l->dato.n_accessi > 8)
        {
            prezzo = (float)(4 * 8.0) + (float)(4 * 7.5) + (float)(l->dato.n_accessi - 8) * 7.0;
        }

        printf("%s | ACCESSI: %d | PREZZO: %.2f\n", l->dato.cf, l->dato.n_accessi, prezzo);
        l = l->next;
    }
}
