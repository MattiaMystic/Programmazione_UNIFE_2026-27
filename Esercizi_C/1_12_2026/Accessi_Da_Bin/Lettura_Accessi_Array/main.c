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
    int dl = 0;
    Record ar[DIM];
    int i;

    pf = fopen("accessi.dat", "rb");
    if (pf == NULL)
    {
        printf("ERRORE APERTURA DEL FILE\n");
        exit(1);
    }
    dl = fread(ar, sizeof(Record), DIM, pf);

    for (i = 0; i < dl; i++)
    {
        printf("%s %d/%d/%d\n", ar[i].cf, ar[i].giorno, ar[i].mese, ar[i].anno);
    }

    if (fclose(pf) != 0)
    {
        printf("ERRORE CHIUSURA FILE\n");
        exit(2);
    }

    printf("%d\n", dl);

    return 0;
}