#include <stdio.h>
#include <stdlib.h>
#include "listaClienti.h"

int main(int argc, char *argv[])
{
    FILE *pf;
    Lista l;
    Record r;

    if (argc != 2)
    {
        printf("Errore inserimento argomenti da tastiera !!! \n");
        exit(1);
    }

    pf = fopen(argv[1], "rt");

    if (pf == NULL)
    {
        printf("ERRORE apertura %s \n", argv[1]);
        exit(2);
    }

    nuovaLista(&l);

    while (fscanf(pf,"%s %d %d %d %f",r.cf,&r.giorno,&r.mese,&r.anno,&r.importo)==5)
    {
        aggiorna(&l, r);
    }

    stampa(l);

    return 0;
}   