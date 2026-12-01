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

    pf = fopen("accessi.dat", "rb");
    if (pf == NULL)
    {
        printf("ERRORE APERTURA DEL FILE\n");
        exit(1);
    }

    fseek(pf, -sizeof(Record), SEEK_END);
    fread(&r, sizeof(Record), 1, pf);
    printf("%s %d/%d/%d \n", r.cf, r.giorno, r.mese, r.anno);

    if (fclose(pf) != 0)
    {
        printf("ERRORE CHIUSURA FILE\n");
        exit(2);
    }


    return 0;
}