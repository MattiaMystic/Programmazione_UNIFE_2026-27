#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    //./a.out pincopallino.txt dest.txt
    FILE *pfo, *pfd;
    char c;
    if (argc != 3)
    {
        printf("Uso: %s <origine> <destinazione>\n", argv[0]);
        exit(1);
    }

    pfo = fopen(argv[1], "rt");
    if (pfo == NULL)
    {
        printf("ERRORE APERTURA FILE ORIGINE %s\n", argv[1]);
        exit(2);
    }
    pfd = fopen(argv[2], "wt");
    if (pfd == NULL)
    {
        printf("ERRORE APERTURA FILE %s\n", argv[2]);
        exit(3);
    }
    while (fscanf(pfo, "%c", &c) == 1)
        // fscanf(pfo, "%c", &c);un solo carattere stampa
        fprintf(pfd, "%c", c); // stampa un solo carattere
    //letto tutto
    
    if (fclose(pfo) != 0)
    {
        printf("Errore chiusura file %s \n", argv[1]);
        exit(4);
    }
    if (fclose(pfd) != 0)
    {
        printf("Errore chiusura file %s \n", argv[2]);
        exit(5);
    }
    return 0;
}