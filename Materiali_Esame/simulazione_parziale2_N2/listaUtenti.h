typedef struct
{
    char cf[17];
    int giorno_accesso;
    int mese_accesso;
    int anno_accesso;

} Record;

typedef struct
{
    char cf[17];
    int accessi_effettuati;
} Dato;

// prendo in modo UGUALE la def di lista:

typedef struct nodo
{
    Dato dato;         // Informazioni dello studente
    struct nodo *next; // Puntatore al nodo successivo
} Nodo;

typedef Nodo *Lista;

void nuovaLista(Lista *pl);

void insTesta(Lista *pl, Dato d);

void aggiorna(Lista *pl, Record r);

void stampa(Lista l);
