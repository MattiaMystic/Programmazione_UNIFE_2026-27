#include <stdio.h>
#define DIM 3

int main(){
    int matrice[DIM][DIM];

    for (int i = 0; i < DIM; i++)
    {
        for (int j = 0; j < DIM; j++)
        {
            /*printf("Inserisci elemento %d in posizione %d\n",i,j);
            scanf("%d",&matrice[i][j]);*/
            if (i == j)
            {
                matrice[i][j] = 1;
            }
            else
            {
                matrice[i][j] = 0;
            }
        }
    }

    for (int i = 0; i < DIM; i++)
    {
        for (int j = 0; j < DIM; j++)
        {
            printf("L'elemento %d in posizione %d è :%d\n", i, j, matrice[i][j]);
        }
    }
}