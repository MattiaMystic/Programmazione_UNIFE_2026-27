#include <stdio.h>
#include <stdlib.h>
#include "listaNumeri.h"

int main(int argc, char *argv[])
{
    Record r;
    FILE *pf;
    Lista l;

    if (argc != 2)
    {
        printf("ERRORE!!!!! \n");
        exit(1);
    }
    pf = fopen(argv[1], "rt");

    if (pf == NULL)
    {
        printf("FILE %s NON APERTO!\n", argv[1]);
        exit(2);
    }

    nuovaLista(&l);

    while (fscanf(pf, "%s %d %d %f", r.numero_tel, &r.minuto_chiamata, &r.ora_chiamata, &r.minuti_della_chiamata) == 4)
    {
        aggiorna(&l, r);
    }

    stampa(l);

    if (fclose(pf) != 0)
    {
        printf("ERRORE CHIUSURA FILE %s", argv[1]);
        exit(3);
    }
    return 0;
}