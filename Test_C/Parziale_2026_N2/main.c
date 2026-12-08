#include <stdio.h>
#include <stdlib.h>
#include "listaUtenti.h"

int main(int argc, char *argv[])
{
    FILE *pf;
    Record r;
    Lista l;

    if (argc != 2)
    {
        printf("ERRORE INSERIMENTO ARGOMENTI \n");
        exit(1);
    }

    // punto al file accessi.dat

    pf = fopen(argv[1], "rb");

    nuovaLista(&l);

    while (fread(&r, sizeof(Record), 1, pf) == 1)
    {
        aggiorna(&l,r);
    }

    stampa(l);

    if (fclose(pf) != 0)
    {
        printf("Errore chiusura del file %s ! \n", argv[1]);
        exit(3);
    }

    return 0;
}