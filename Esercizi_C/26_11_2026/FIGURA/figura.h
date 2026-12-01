

typedef enum
{
    QUADRATO,
    CERCHIO,
    RETTANGOLO,
    TRIANGOLO
} Tipo;

typedef struct
{
    float lato;
} DatiQuadrato;

typedef struct
{
    float base;
    float altezza;
} DatiRettangolo;

typedef struct
{
    Tipo tipo;
    union
    {
        DatiQuadrato datiQuadrato;
        DatiRettangolo datiRettangolo;
    } dati;
} Figura;

Figura quadrato(float l);
Figura rettangolo(float b, float h);

float area(Figura f);
float perimetro(Figura f);

