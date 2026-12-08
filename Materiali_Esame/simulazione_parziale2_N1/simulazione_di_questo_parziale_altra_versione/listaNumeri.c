#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "listaNumeri.h"
void inizializza_lista(lista *l){
    *l=NULL;
}
// ricerca del numero nella lista, se c'è c++, altrimenti lo inserisce in testa
void aggiornamento(lista *l, char *n){
    lista curr=*l; //viene utilizzato un puntatore d'appoggio per scorrere la lista senza modificare *l
    while(curr!=NULL){
        if(strcmp(curr->numero, n)==0){
            curr->c++;
            return; //interrompe la funzione per evitare di creare un nodo duplicato 
        }
        curr=curr->next;
    }
    lista nuo=malloc(sizeof(Nodo)); //chiedo spazio alla RAM, 'nuo' contiene il suo indirizzo
    if(nuo==NULL){
        printf("Errore nell'allocazione in memoria\n");
        exit(1);//controllo per evitare di utilizzare un puntatore NULL
    }
    strcpy(nuo->numero, n);//riempio i campi del nuovo nodo
    nuo->c=1;
    nuo->next=*l; //punto 'next' del nuovo nodo alla vecchia testa ovvero *l
    *l=nuo;//aggiorno *l in modo che riparta dal nuovo nodo 
}
void stampa_lista(lista l){
    while(l!=NULL){
        if(l->c>=3){
            printf("%s %d\n", l->numero, l->c);
        }
        l=l->next;
    }
}
void libera_lista(lista *l){
    while(*l!=NULL){
        lista t=*l;
        *l=(*l)->next;
        free(t);
    }
}
