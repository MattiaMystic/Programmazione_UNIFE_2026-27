#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char *alloca_stringa(int quanti_byte)
{
    char *pc; // puntatore a char
    pc = (char *)malloc(quanti_byte);
    if(pc==NULL){
        printf("ERROR :) \n");
        return NULL;
    }
    return pc;
}

int main()
{
    char *s;
    s = alloca_stringa(10);
    strcpy(s, "Hello\n");
    printf("%s", s);
    free(s);
    s = NULL;
    printf("%s", s);
}