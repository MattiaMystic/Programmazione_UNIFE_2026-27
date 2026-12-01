typedef struct
{
    char cf[17];
    int giorno_accesso;
    int mese_accesso;
    int anno_accesso;

} Record;

float controllo_accessi(int cont);

int confronta_date(Record r1, Record r2);