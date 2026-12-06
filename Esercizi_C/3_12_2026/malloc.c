#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *pi; // avrà l'indirizzo della memoria allocata
    int dimensione;
    printf("Inserisci la dimensione da allocare ! \n");
    scanf("%d", &dimensione);
    pi = (int *)malloc(dimensione * sizeof(int)); // alloco spazio per un "dimensione" di interi
    if (pi == NULL)
    {
        printf("ERRORE ALLOCAZIONE MEMORIA \n");
        exit(1);
    }

    for (int i = 0; i < dimensione; i++)
    {
        pi[i] = 2 * i;
        // equivalente a : *(pi + i) = 2 * i;
    }

    return 0;
}