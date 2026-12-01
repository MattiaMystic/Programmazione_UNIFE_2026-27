#include <stdio.h>
#include <stdlib.h>
#define DIM 100

typedef struct
{
    char cf[17];
    int giorno;
    int mese;
    int anno;

} Record;

int main()
{
    FILE *pf;
    Record r;

    pf = fopen("accessi.dat", "r+b");
    if (pf == NULL)
    {
        printf("ERRORE APERTURA DEL FILE\n");
        exit(1);
    }
    while (fread(&r, sizeof(Record), 1, pf) == 1)
    {
        if (r.mese > 6)
        {
            r.mese--;

            fseek(pf, -sizeof(Record), SEEK_CUR);
            fwrite(&r, sizeof(Record), 1, pf);
            fflush(pf); // Completa la scrittura
        }
    }
    fseek(pf, 0, SEEK_SET);
    while (fread(&r, sizeof(Record), 1, pf) == 1)
    {
        printf("%s %d/%d/%d \n", r.cf, r.giorno, r.mese, r.anno);
    }

    if (fclose(pf) != 0)
    {
        printf("ERRORE CHIUSURA FILE\n");
        exit(2);
    }

    return 0;
}