#include <stdio.h>
#include <stdlib.h>
#include "listaVeicoli.h"

int main(int argc, char *argv[])
{
    FILE *pf;
    Lista l;
    Record r;

    if (argc != 2)
    {
        printf("Errore inserimento argomenti da linea di comando!\n");
        exit(1);
    }

    pf = fopen(argv[1], "rb");

    nuovaLista(&l);

    while (fread(&r, sizeof(Record), 1, pf) == 1)
    {
        aggiorna(&l, r);
    }

    stampa(l);

    if (fclose(pf) != 0)
    {
        printf("Errore chiusura del file %s\n ", argv[1]);
        exit(3);
    }

    return 0;
}