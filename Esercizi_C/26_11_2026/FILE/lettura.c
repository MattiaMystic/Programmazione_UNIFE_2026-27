#include <stdlib.h>
#include <stdio.h>

int main()
{
    // leggo persone.txt e stampo a video
    char nome1[31], nome2[31];
    int eta1, eta2;
    FILE *pf;
    pf = fopen("Persone.txt", "rt"); // modalità Read Text
    if (pf == NULL)
    {
        printf("ERRORE APERTURA DEL FILE \n");
        exit(1);
    }
    fscanf(pf, "%s", nome1);
    fscanf(pf, "%2", &eta1);
    fscanf(pf, "%s%d", nome2, &eta2);

    if (fclose(pf) != 0)
    {
        printf("ERRORE CHIUSURA FILE \n");
        exit(1);
    }
}