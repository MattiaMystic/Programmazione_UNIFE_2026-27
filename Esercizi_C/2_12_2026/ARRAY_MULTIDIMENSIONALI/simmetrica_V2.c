#include <stdio.h>
#define DIM 10

int lettura(int a[][DIM])
{
    int dl;
    printf("Inserisci il numero di righe e colonne: \n ");
    scanf("%d", &dl);
    for (int i = 0; i < dl; i++)
    {
        for (int j = 0; j < dl; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    return dl;
}

int simm(int a[][DIM], int dl)
{
    for (int i = 0; i < dl - 2; i++)
    {
        for (int j = i + 1; j < dl; j++)
        {
            if (a[i][j] != a[j][i])
            {
                return 0;
            }
        }
    }
    return 1;
}

int main()
{
    int m[DIM][DIM];
    int dl;

    dl = lettura(m);
    if (simm(m, dl))
    {
        printf("Simmetrica");
    }
    else
    {
        printf("Non simmetrica \n");
    }
}