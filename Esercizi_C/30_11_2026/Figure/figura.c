#include <math.h>
#include "figura.h"
Figura quadrato(float l){
    Figura f;
    f.tipo=QUADRATO;
    f.dati.datiQuadrato.lato=l;
    return f;
}
Figura rettangolo(float b, float h){
    Figura f;
    f.tipo=RETTANGOLO;
    f.dati.datiRettangolo.base=b;
    f.dati.datiRettangolo.altezza=h;
    return f;
}
Figura cerchio(float r){
    Figura f;
    f.tipo=CERCHIO;
    f.dati.datiCerchio.raggio=r;
    return f;
}
Figura triangolo(float a, float b, float c){
    Figura f;
    f.tipo=TRIANGOLO;
    f.dati.datiTriangolo.lato1=a;
    f.dati.datiTriangolo.lato2=b;
    f.dati.datiTriangolo.lato3=c;
    return f;
}

float area(Figura f){
    switch(f.tipo){
        case QUADRATO:
        return f.dati.datiQuadrato.lato*f.dati.datiQuadrato.lato;
        case RETTANGOLO:
        return f.dati.datiRettangolo.base*f.dati.datiRettangolo.altezza;
        case CERCHIO:
        return M_PI*f.dati.datiCerchio.raggio*f.dati.datiCerchio.raggio;
        case TRIANGOLO:
        float p;
        p=(f.dati.datiTriangolo.lato1+f.dati.datiTriangolo.lato2+f.dati.datiTriangolo.lato3)/2;
        return sqrt(p*(p-f.dati.datiTriangolo.lato1)*(p-f.dati.datiTriangolo.lato2)*(p-f.dati.datiTriangolo.lato3));
    }
}
float perimetro(Figura f){
    switch(f.tipo){
        case QUADRATO:
        return f.dati.datiQuadrato.lato*4;
        case RETTANGOLO:
        return (f.dati.datiRettangolo.base+f.dati.datiRettangolo.altezza)*2;
        case CERCHIO:
        return M_PI*2*f.dati.datiCerchio.raggio;
        case TRIANGOLO:
        return f.dati.datiTriangolo.lato1+f.dati.datiTriangolo.lato2+f.dati.datiTriangolo.lato3;
    }
}
