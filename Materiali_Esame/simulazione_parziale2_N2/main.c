#include "listaUtenti.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[])
{
    //DAJIEE
    Record r;
    FILE *pf;
    Lista l;
     
    
    if (argc != 2)
    {
        printf("Uso: %s <nome_file>\n", argv[0]);
        exit(1);
    }

    pf = fopen(argv[1], "rb");
    if (pf == NULL)
    {
        printf("ERRORE NELL'APERTURA DEL FILE %s\n", argv[1]);
        exit(1);
    }

    nuovaLista(&l);

    while (fread(&r, sizeof(Record), 1, pf) == 1)
    {
        aggiorna(&l, r);
    }

    stampa(l);

    if (fclose(pf) != 0)
    {
        printf("Errore chiusura file\n");
        exit(2);
    }

    return 0;
}
