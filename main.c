#include <stdio.h>
#include <stdlib.h>
#include "pila.h"

int buscarTramoMayor (Pila a)
{
    int mayor = tope(&a);

    while (!pilavacia(&a))
    {
        if (mayor < tope(&a))
        {
            mayor = tope(&a);
        }
        desapilar(&a);
    }
    return mayor;
}

void cargarKmRecorridos (Pila *a, int *validos)
{
    char seguir= 's';
    while(seguir == 's')
    {
        printf("Ingresar km recorridos\n");
        leer(a);
        *validos += 1;
        printf("Desea continuar con la carga? Presione S\n");
        fflush(stdin);
        scanf(" %c",&seguir);
    }
}

int main()
{
    Pila p;
    inicpila(&p);
    int validos = 0;
    int mayor = 0;
    cargarKmRecorridos(&p, &validos);
    mayor = buscarTramoMayor(p);

    printf("el mayor: %i ", mayor);


    return 0;
}

