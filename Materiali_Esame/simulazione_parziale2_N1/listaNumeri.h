
typedef struct
{
    char numero_di_telefono[14];
    int ora_chiamata;
    int minuto_chiamata;
    float durata_chiamata_in_minuti;
} Record;

typedef struct
{
    char numero_di_telefono[14];
    int numero_chiamate;
} Dato;

typedef struct nodo
{
    Dato dato;
    struct nodo *next;
} Nodo;

typedef Nodo *Lista;

void nuovaLista(Lista *pl);
void insTesta(Lista *pl, Dato d);
void aggiorna(Lista *pl, Record r);
void stampa(Lista l);
