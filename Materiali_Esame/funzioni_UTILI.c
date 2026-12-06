#include <stdio.h>
#include <stdlib.h>

typedef struct nodo
{
    int dato;
    struct nodo *next;
} Nodo;

typedef Nodo *Lista;

void nuovaLista(Lista *pl)
{
    *pl = NULL;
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

void insCoda(Lista *pl, Dato d)
{
    Nodo *aux;

    aux = malloc(sizeof(Nodo));

    if (aux == NULL)
        exit(100);

    aux->dato = d;
    aux->next = NULL;

    while (*pl != NULL)
        pl = &(*pl)->next;

    *pl = aux;
}

int listaVuota(Lista l)
{
    return l == NULL;
}

void stampa(Lista l)
{
    while (l != NULL)
    {
        printf("%d\n", l->dato);
        l = l->next;
    }
}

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

Nodo *cerca(Lista l, int x)
{
    while (l != NULL)
    {
        if (l->dato == x)
            return l;

        l = l->next;
    }

    return NULL;
}

int appartiene(Lista l, int x)
{
    while (l != NULL)
    {
        if (l->dato == x)
            return 1;

        l = l->next;
    }

    return 0;
}

void eliminaTesta(Lista *pl)
{
    Nodo *aux;

    if (*pl != NULL)
    {
        aux = *pl;
        *pl = (*pl)->next;
        free(aux);
    }
}

void elimina(Lista *pl, int x)
{
    Nodo *aux;

    while (*pl != NULL && (*pl)->dato != x)
        pl = &(*pl)->next;

    if (*pl != NULL)
    {
        aux = *pl;
        *pl = (*pl)->next;
        free(aux);
    }
}

void liberaLista(Lista *pl)
{
    Nodo *aux;

    while (*pl != NULL)
    {
        aux = *pl;
        *pl = (*pl)->next;
        free(aux);
    }
}

void insOrdinato(Lista *pl, int x)
{
    Nodo *aux;

    aux = malloc(sizeof(Nodo));

    if (aux == NULL)
        exit(100);

    aux->dato = x;

    while (*pl != NULL && (*pl)->dato < x)
        pl = &(*pl)->next;

    aux->next = *pl;
    *pl = aux;
}
