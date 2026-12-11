#include <stdio.h>
#include <stdlib.h>

void stampa(Lista l)
{
    if (l == NULL)
    {
        printf("Lista vuota!\n");
    }
    else
    {
        printf("%d", l->dato.esempio);
        stampa(l->next);
    }
}