typedef struct
{
    char numero_tel[14];
    int ora_chiamata;
    int minuto_chiamata;
    float minuti_della_chiamata;

} Record;

typedef struct
{
    char numero_tel[14];
    int numero_chiamate;
} Dato;

typedef struct Nodo
{
    Dato dato;
    struct nodo *next;
} Nodo;

typedef struct Nodo *Lista;


void nuovaLista(Lista *pl);

void insTesta(Lista *pl, Dato d);

void aggiorna(Lista *pl, Record r);

void insOrdinato(Lista *pl, Dato d);


void stampa(Lista l);