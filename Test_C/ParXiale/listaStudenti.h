
/*
    STRUTTURA RECORD

    Rappresenta UN SINGOLO ESAME sostenuto da uno studente.

    ESEMPIO:
    Lo studente con matricola 1234 sostiene:
    - Informatica: 28
    - Matematica: 25
    - Fisica: 30

    Avremo 3 Record diversi, uno per ogni esame.
*/
typedef struct
{
    int matricola;       // Numero identificativo dello studente
    char nome_esame[40]; // Nome dell'esame
    int giorno;          // Giorno dell'esame
    int mese;            // Mese dell'esame
    int anno;            // Anno dell'esame
    int voto;            // Voto ottenuto
} Record;

/*
    STRUTTURA DATO

    Rappresenta il RIEPILOGO degli esami di uno studente.

    ESEMPIO:
    Lo studente 1234 ha sostenuto 3 esami:
    - Informatica: 28
    - Matematica: 25
    - Fisica: 30

    Il suo Dato sarà:
    matricola = 1234
    somma_voti = 83 (28 + 25 + 30)
    numero_esami = 3

    ATTENZIONE:
    Dato è diverso da Record!
    Record rappresenta un singolo esame,
    Dato rappresenta il riepilogo di tutti gli esami.
*/
typedef struct
{
    int matricola;    // Matricola dello studente
    int somma_voti;   // Somma di tutti i voti
    int numero_esami; // Numero degli esami sostenuti
} Dato;

/*
    STRUTTURA NODO

    Rappresenta UN SOLO STUDENTE nella lista.

    Ogni nodo contiene:
    1. dato: il riepilogo degli esami dello studente (Dato)
    2 next: il puntatore al nodo dello studente successivo

    ESEMPIO:
    Se abbiamo 3 studenti, avremo 3 nodi:

    NODO 1:
    Matricola: 1234
    Somma voti: 83
    Numero esami: 3

            |
            v

    NODO 2:
    Matricola: 5678
    Somma voti: 55
    Numero esami: 2

            |
            v

    NODO 3:
    Matricola: 9012
    Somma voti: 90
    Numero esami: 3

            |
            v

           NULL (fine della lista)


    QUINDI:
    - Ogni nodo rappresenta un solo studente.
    - Uno studente può avere tanti Record (tanti esami).
    - Nella lista lo stesso studente compare una sola volta.
    - La lista può contenere N nodi, uno per ogni studente.
*/
typedef struct nodo
{
    Dato dato;         // Informazioni dello studente
    struct nodo *next; // Puntatore al nodo successivo
} Nodo;

/*
    DEFINIZIONE DI LISTA

    Lista è un sinonimo di Nodo *.

    Quindi:
    Lista = Nodo *

    Una variabile di tipo Lista punta al primo nodo
    della lista concatenata.
*/
typedef Nodo *Lista;

/*
    PROTOTIPI DELLE FUNZIONI
*/

// Inizializza la lista vuota.
// Riceve Lista * perché deve poter modificare
// il puntatore originale della lista.
void nuovaLista(Lista *pl);

void eliminaTesta(Lista *pl);

void liberaLista(Lista *pl);

static int precede(Dato a, Dato b);

static void insOrdinato(Lista *pl, Dato d);

void ordina(Lista *pl);

// Aggiorna la lista utilizzando un nuovo Record.
// Cerca lo studente tramite la matricola:
// - Se esiste già, aggiorna somma_voti e numero_esami.
// - Se non esiste, crea un nuovo nodo.
void aggiorna(Lista *pl, Record r);

// Stampa tutti gli studenti presenti nella lista.
// Riceve Lista perché deve solo scorrere e stampare
// i nodi, senza modificare il puntatore originale.
void stampa(Lista l);
