#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "listaUtenti.h"

void nuovaLista(Lista *pl)
{
    *pl = NULL;
}

void insTesta(Lista *pl, Dato d)
{
    Nodo *aux = malloc(sizeof(Nodo));
    if (aux == NULL)
    {
        printf("Errore allocazione memoria\n");
        exit(100);
    }
    aux->dato = d;
    aux->next = *pl;
    *pl = aux;
}

void inserisciUtente(Lista *pl, Record1 r1)
{
    Dato d;
    strcpy(d.cf, r1.cf);
    d.attivita[0] = 4;
    d.attivita[1] = 4;
    d.attivita[2] = 4;
    insTesta(pl, d);
}

void aggiorna(Lista *pl, Record2 r2)
{
    // Scorre la lista finché non trova il CF o arriva alla fine
    while (*pl != NULL && strcmp((*pl)->dato.cf, r2.cf) != 0)
    {
        pl = &(*pl)->next;
    }

    // Se l'utente è stato trovato nella lista
    if (*pl != NULL && strcmp((*pl)->dato.cf, r2.cf) == 0)
        if ((*pl)->dato.attivita[r2.ingressi - 1] < 1)
            printf("Utente %s, attivita %d: accesso negato\n", (*pl)->dato.cf,
                   r2.ingressi);
        else
            (*pl)->dato.attivita[r2.ingressi - 1]--;
}

void stampa(Lista l)
{
    while (l != NULL)
    {
        printf("Ingressi utente %s: %d %d %d\n",
               l->dato.cf,
               l->dato.attivita[0],
               l->dato.attivita[1],
               l->dato.attivita[2]);
        l = l->next;
    }
}
