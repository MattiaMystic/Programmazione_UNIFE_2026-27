#include <stdio.h>
#include <stdlib.h>
#include "generatoreListe.h"

void stampa(Lista l){
    while(l!=NULL){
        printf("%d ", l->dato); 
        l=l->next;
    } 
    printf("\n");
}

void ins_testa(Lista *l, Dato d){
    Nodo *aux=(Nodo*)malloc(sizeof(Nodo));
    if(aux==NULL){
        exit(1);
    }
    aux->dato=d;
    aux->next=*l;
    *l=aux;
}

void reverse(Lista *l1, Lista *l2){
    *l2=NULL;
    Lista aux=*l1;
    while(aux!=NULL){
        ins_testa(l2, aux->dato);
        aux=aux->next;
    }
}

int main(){
    Lista l1, l2;
    listaNonOrdinata(&l1, 6);
    reverse(&l1, &l2);
    printf("Lista originale: \n");
    stampa(l1);
    printf("Lista inversa: \n");
    stampa(l2);
    return 0;
}
