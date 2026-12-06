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
    // Scorre finché trova un numero diverso (strcmp != 0)
    while (*pl != NULL && strcmp((*pl)->dato.numero_di_telefono, r.numero_di_telefono) != 0)
    {
        pl = &(*pl)->next;
    }

    // Se non esiste, crea il nuovo nodo
    if (*pl == NULL)
    {
        Dato d;
        strcpy(d.numero_di_telefono, r.numero_di_telefono);
        d.numero_chiamate = 0;

        insTesta(pl, d);
    }

    (*pl)->dato.numero_chiamate++;
}

void stampa(Lista l)
{
    while (l != NULL)
    {
        if (l->dato.numero_chiamate >= 3)
        {
            printf("%s | Numero di chiamate: %d\n", l->dato.numero_di_telefono, l->dato.numero_chiamate);
        }
        l = l->next;
    }
}
