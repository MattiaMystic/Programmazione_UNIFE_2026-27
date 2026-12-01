#include <stdio.h>
#include <stdlib.h>
#include "persone.h"

int main()
{
    Record r;
    float somma_altezze;
    int numero_record;
    char s[2];
    FILE *pf;

    pf = fopen("persone.txt", "rt");
    if (pf == NULL)
    {
        printf("ERRORE APERTURA FILE\n");
        exit(1);
    }
    somma_altezze = 0.0;
    numero_record = 0;

    while (fscanf(pf, "%s%s%d%f", r.nome, s, &r.eta, &r.altezza) == 4)
    {
        r.sesso = s[0];
        somma_altezze += r.altezza;
        numero_record++;
    }

    if (fclose(pf) != 0)
    {
        printf("Chiusura file fallita!\n");
        exit(2);
    }
    printf("Media altezze: %.3f\n", somma_altezze / numero_record);
    return 0;
}