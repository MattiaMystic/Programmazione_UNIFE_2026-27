#include <stdio.h>
#include <stdlib.h>
#include "listaCani.h"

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
    while (*pl != NULL && (*pl)->dato.chip != r.chip)
    {
        pl = &(*pl)->next;
    }

    if (*pl == NULL)
    {
        Dato d;
        d.chip = r.chip;
        if (r.tipo == 'C')
        {
            d.flag[0] = 1;
        }
        else if (r.tipo == 'E')
        {
            d.flag[1] = 1;
        }
        else if (r.tipo == 'P')
        {
            d.flag[2] = 1;
        }

        insTesta(pl, d);
    }
    if (r.tipo == 'C')
    {
        (*pl)->dato.flag[0] = 1;
    }
    else if (r.tipo == 'E')
    {
        (*pl)->dato.flag[1] = 1;
    }
    else if (r.tipo == 'P')
    {
        (*pl)->dato.flag[2] = 1;
    }
}

void stampa(Lista l)
{
    while (l != NULL)
    {
        char vaccino[3][15] = {"Cimurro", "Epatite", "Parvovirosi"};
        int tipo[3] = {0, 0, 0};
        if (l->dato.flag[0] == 1)
        {
            tipo[0] = 1;
        }
        if (l->dato.flag[1] == 1)
        {
            tipo[1] = 1;
        }
        if (l->dato.flag[2] == 1)
        {
            tipo[2] = 1;
        }

        printf("%d:  ", l->dato.chip);

        for (int i = 0; i < 3; i++)
        {
            if (tipo[i] == 0)
            {
                printf("%s  ", vaccino[i]);
            }
        }
        printf("\n");

        l = l->next;
    }
}