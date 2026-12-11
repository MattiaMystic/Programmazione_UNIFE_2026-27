#include <stdio.h>
#include <stdlib.h>
#include "listaUtenti.h"

int main(int argc, char *argv[])
{
    FILE *p1, *p2;
    Record1 r1;
    Record2 r2;
    Lista l;

    if (argc != 3)
    {
        printf("ERRORE file da linea di comando devono essere 3\n");
        exit(1);
    }
    p1 = fopen(argv[1], "rb");

    if (p1 == NULL)
    {
        printf("Errore apertura %s \n", argv[1]);
        exit(2);
    }

    p2 = fopen(argv[2], "rt");

    if (p2 == NULL)
    {
        printf("Errore apertura %s \n", argv[2]);
        exit(3);
    }

    nuovaLista(&l);

    while (fread(&r1, sizeof(Record1), 1, p1) == 1)
    {
        inserisciUtente(&l, r1);
    }

    if (fclose(p1) != 0)
    {
        printf("File %s non si è chiuso correttamente!\n", argv[1]);
        exit(4);
    }

    while (fscanf(p2, "%s %d", r2.cf, &r2.ingressi) == 2)
    {
        aggiorna(&l, r2);
    }

    stampa(l);
    if (fclose(p2) != 0)
    {
        printf("File %s non si è chiuso correttamente!\n", argv[2]);
        exit(5);
    }
    return 0;
}