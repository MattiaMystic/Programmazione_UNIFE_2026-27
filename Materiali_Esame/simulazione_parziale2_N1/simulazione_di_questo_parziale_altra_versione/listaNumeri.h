typedef struct Nodo{
    char numero[15];
    int c;
    struct Nodo *next;
}Nodo;
typedef Nodo *lista;
void inizializza_lista(lista *l);
void aggiornamento(lista *l, char *n);
void stampa_lista(lista l);
void libera_lista(lista *l);
