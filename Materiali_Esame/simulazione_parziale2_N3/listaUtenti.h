/*typedef struct
{
    char cf[17];
} Record1; // da codicefiscali.dat

typedef struct
{
    char cf[17];
    int ingressi;
} Record2; //leggo da un file txt quanti accessi ogni cf fa a settimana

typedef struct
{
    char cf[17];
    int attivita[3];

} Dato;

typedef struct Nodo
{
    Dato dato;
    struct Nodo *next;
} Nodo;
typedef struct Nodo *Lista;

void nuovaLista(Lista *pl);

void insTesta(Lista *pl, Dato d);

void inserisciUtente(Lista *pl, Record1 r1);

void aggiorna(Lista *pl, Record2 r2);

void stampa(Lista l);
*/

typedef struct {
char cf[17];
} Record1;

typedef struct{
char cf[17];
int ingressi;
} Record2;

typedef struct{
char cf[17];
int attivita[3];
} Dato;

typedef struct Nodo {
    Dato dato;
    struct Nodo *next;
} Nodo;
typedef struct Nodo *Lista;

void nuovaLista(Lista *pl);

void inserisciUtente (Lista *pl, Record1 r);
void insTesta(Lista *pl, Dato d);
void aggiorna (Lista *pl, Record2 r);
void stampa(Lista l);