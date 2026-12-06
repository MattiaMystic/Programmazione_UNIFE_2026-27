#include "listaUtenti.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// INIZIALIZZA UNA LISTA VUOTA
void nuovaLista(Lista *pl)
{
    *pl = NULL;
    // La lista inizialmente non contiene nodi.
    // NULL significa che non punta a nessun elemento.
}

void insTesta(Lista *pl, Dato d)
{
    Nodo *aux;

    aux = malloc(sizeof(Nodo));

    if (aux == NULL)
        exit(100);

    aux->dato = d;
    aux->next = *pl;
    *pl = aux;
}

void aggiorna(Lista *pl, Record r)
{
    // SBAGLIATO: while (*pl != NULL && (*pl)->dato.cf != r.cf)
    while (*pl != NULL && strcmp((*pl)->dato.cf, r.cf) != 0)

    {
        // Finché non sono arrivato alla fine della lista
        // e la matricola dello studente corrente è diversa
        // da quella contenuta nel Record,
        // continuo a cercare.

        pl = &(*pl)->next;
        // Mi sposto al collegamento che porta
        // al nodo successivo della lista.
    }

    if (*pl == NULL)
    {
        // Se sono arrivato alla fine della lista
        // senza trovare la matricola, significa
        // che lo studente non è ancora presente.

        Dato d;
        // Creo una variabile Dato per preparare
        // le informazioni del nuovo studente.

        strcpy(d.cf, r.cf);
        d.accessi_effettuati = 0;

        insTesta(pl, d);
        // Creo un nuovo nodo e inserisco lo studente
        // in testa alla lista.
        // Ora *pl punta al nuovo nodo.
    }

    (*pl)->dato.accessi_effettuati++;
    // aggiungo un accesso!
}

void stampa(Lista l)
{
    while (l != NULL)
    {
        int n = l->dato.accessi_effettuati;
        float prezzo = 0.0;

        if (n <= 4)
        {
            prezzo = n * 8.00;
        }
        else if (n <= 8)
        {
            prezzo = (4 * 8.00) + ((n - 4) * 7.50);
        }
        else
        {
            prezzo = (4 * 8.00) + (4 * 7.50) + ((n - 8) * 7.00);
        }

        printf("%s | Accessi effettuati: %d | Prezzo: %.2f\n", l->dato.cf, n,
               prezzo);
        l = l->next;
    }
}
