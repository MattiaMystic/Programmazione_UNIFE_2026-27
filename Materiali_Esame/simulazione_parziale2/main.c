#include "listaUtenti.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define DIM 100

int main(int argc, char *argv[])
{
    Record r[DIM], temp;
    FILE *pf;
    int dl = 0, c = 0;
    float prezzo = 0.0;

    if (argc < 2)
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

    while (dl < DIM && fread(&r[dl], sizeof(Record), 1, pf) == 1)
    {
        dl++;
    }

    if (fclose(pf) != 0)
    {
        printf("ERRORE NELLA CHIUSURA DEL FILE %s\n", argv[1]);
        exit(2);
    }

    for (int i = 0; i < dl - 1; i++)
    {
        for (int j = 0; j < dl - i - 1; j++)
        {
            if (confronta_date(r[j], r[j + 1]) > 0)
            {
                temp = r[j];
                r[j] = r[j + 1];
                r[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < dl; i++)
    {
        c = 0;
        for (int j = 0; j <= i; j++)
        {
            if (strcmp(r[i].cf, r[j].cf) == 0)
            {
                c++;
            }
        }
        prezzo = controllo_accessi(c);
        printf("%02d/%02d/%d - %s - Accesso n.%d - Prezzo: %.2f\n",
               r[i].giorno_accesso, r[i].mese_accesso, r[i].anno_accesso,
               r[i].cf, c, prezzo);
    }

    return 0;
}
