typedef struct
{
    int chip;
    char tipo;

} Record;

typedef struct
{
    int chip;
    int flag[3]; // inizialmente tt a 3 ovvero il cane ha 0,0,0 vaccini
} Dato;

typedef struct Nodo
{
    Dato dato;
    struct Nodo *next;
} Nodo;

typedef struct Nodo *Lista;

void nuovaLista(Lista *pl);

void aggiorna(Lista *pl, Record r);

void stampa(Lista l);