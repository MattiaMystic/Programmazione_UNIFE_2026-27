typedef struct
{
    char cf[17];
    int giorno;
    int mese;
    int anno;
    float importo;
} Record;

typedef struct
{
    char cf[17];
    float importoTotale;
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