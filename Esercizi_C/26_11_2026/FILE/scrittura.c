#include <stdlib.h>
#include <stdio.h>

int main()
{
    char s[] = "FERRARA";
    int cap = 44121;
    FILE *pf;

    pf = fopen("citta.txt", "wt");
    if (pf == NULL)
    {
        printf("ERRORE APERTURA FILE \n");

        exit(1);
    }
    fprintf(pf, "%s", s);
    fprintf(pf, "\n");
    fprintf(pf, "%d", cap);

    if (fclose(pf) != 0)
    {
        printf("ERRORE CHIUSURA pf");
        exit(2);
    }
}