#include <stdio.h>
int fatt(int n)
{
    if (n == 0)
    {
        return 1;
    }
    else
    {
        return n * fatt(n - 1);
    }
}

int main()
{
    printf("%d\n",fatt(5));

    return 0;
    
}