#include <stdio.h>
#include <stdlib.h>
#include "listaNumeri.h"
int main(int argc, char *argv[]){
    lista l;
    inizializza_lista(&l);
    if(argc!=2){
        printf("Errore di inserimento del file\n");
        exit(1);
    }
    FILE *f=fopen(argv[1],"r");
    if(f==NULL){
        printf("Errore nell'apertura del file\n");
        exit(2);
    }
    char numero[15];
    int ora, minuti;
    float durata;
    while(fscanf(f, "%s%d%d%f", numero, &ora, &minuti, &durata)==4){
        aggiornamento(&l, numero);
    }
    if(fclose(f)!=0){
        printf("Errore di chiusura del file\n");
        exit(3);
    }
    stampa_lista(l);
    libera_lista(&l);
    return 0;
}
