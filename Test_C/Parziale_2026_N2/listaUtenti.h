typedef struct
{
    char cf[17];
    int giorno;
    int mese;
    int anno;

} Record;

typedef struct
{
    char cf[17];
    int n_accessi;
} Dato;

typedef struct Nodo
{
    Dato dato;
    struct Nodo *next;
} Nodo;

typedef struct Nodo *Lista;

void nuovaLista(Lista *pl);

void insTesta(Lista *pl, Dato d);

void aggiorna(Lista *pl, Record r);

void stampa(Lista l);