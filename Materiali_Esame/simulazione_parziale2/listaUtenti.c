#include "listaUtenti.h"

float controllo_accessi(int cont)
{
    if (cont <= 4)
    {
        return 8.00;
    }
    else if (cont <= 8)
    {
        return 7.50;
    }
    else if (cont > 8)
    {
        return 7.00;
    }
}

int confronta_date(Record r1, Record r2)
{
    if (r1.anno_accesso != r2.anno_accesso)
    {
        return r1.anno_accesso - r2.anno_accesso;
    }
    if (r1.mese_accesso != r2.mese_accesso)
    {
        return r1.mese_accesso - r2.mese_accesso;
    }
    return r1.giorno_accesso - r2.giorno_accesso;
}
