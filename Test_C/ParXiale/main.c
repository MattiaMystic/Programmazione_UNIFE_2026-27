#include <stdio.h>
#include <stdlib.h>

#include "listaStudenti.h"

int main(int argc, char *argv[]) {
  FILE *pf;
  Record r;
  Lista l;

  
  nuovaLista(&l); // l ora vale NULL perchè è nuova

  if (argc != 2) {
    printf("Uso: %s file_esami\n", argv[0]);
    exit(1);
  }

  pf = fopen(argv[1], "rb"); //apro file.dat .. un file binario in sostanza ma in lettura
  if (pf == NULL) {
    printf("Errore apertura file %s\n", argv[1]);
    exit(2);
  }

  while (fread(&r, sizeof(Record), 1, pf) == 1) {//leggo tutti gli esami compiuti da determinate matricole in gg anche diversi leggendo a pezzi di dimensione Record per prendere tutte le informazioni senza perderne una
    // in r c'è un record del file
    aggiorna(&l, r);
  }

  if (fclose(pf) != 0) {
    printf("Errore chiusura file\n");
    exit(3);
  }

  ordina(&l);

  stampa(l); // stampo esiti di ogni studente TOTALI ovvero somma voti ed esami dati

  return 0;
}