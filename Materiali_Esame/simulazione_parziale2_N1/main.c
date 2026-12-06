#include <stdio.h>
#include <stdlib.h>
#include "listaNumeri.h"

int main(int argc, char *argv[])
{

    FILE *pf;
    Record r;
    Lista l;

    if (argc != 2)
    {
        printf("Errore inserimento file!!\n");
        exit(1);
    }

    pf = fopen(argv[1], "rt");

    if (pf == NULL)
    {
        printf("Apertura file %s fallita!\n", argv[1]);
        exit(2);
    }

    nuovaLista(&l);

    // fscanf legge i 4 valori formattati dalla riga di testo e ritorna 4 finché ci sono righe valide
    
    
    while (fscanf(pf, "%s %d %d %f", r.numero_di_telefono, &r.ora_chiamata, &r.minuto_chiamata, &r.durata_chiamata_in_minuti) == 4)
    {
        aggiorna(&l, r);
    }

    stampa(l);

    if (fclose(pf) != 0)
    {
        printf("Errore chiusura file!\n");
        exit(3);
    }

    return 0;
}
