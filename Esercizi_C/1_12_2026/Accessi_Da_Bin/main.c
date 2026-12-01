#include <stdio.h>
#include <stdlib.h>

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
    int cont = 0;

    pf = fopen("accessi.dat", "rb");
    if (pf == NULL)
    {
        printf("ERRORE APERTURA DEL FILE\n");
        exit(1);
    }
    while (fread(&r, sizeof(Record), 1, pf) == 1)
    {
        cont++;
        printf("%s %d/%d/%d\n", r.cf, r.giorno, r.mese, r.anno);
    }

    if (fclose(pf) != 0)
    {
        printf("ERRORE CHIUSURA FILE\n");
        exit(2);
    }

    printf("%d\n", cont);

    return 0;
}