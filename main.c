#include <stdio.h>
#include <stdlib.h>

int arreglo[3][4], x, y, a=0, b=0;
void Llenar_matriz (void);
void Imprimir_matriz_renglones (void);
void Imprimir_matriz_columnas (void);

int main()
{
    Llenar_matriz();
    return 0;
}

void Llenar_matriz (void)
{
     srand(time(NULL));
    for(x=0;x<2;x++)
    {
        for (y=0;y<3;y++)
        {
        arreglo[x][y]=rand()%20;
        }
    }
    Imprimir_matriz_renglones();
    Imprimir_matriz_columnas();
}
void Imprimir_matriz_renglones (void)
{
    for(x=0;x<2;x++)
    {
        for(y=0;y<3;y++)
        {
            printf("%d\t", arreglo[x][y]);
            a=a+arreglo[x][y];
        }
        printf("%d\t", a);
        a=0;
        printf("\n");
    }
}
void Imprimir_matriz_columnas (void)
{
    for(y=0;y<3;y++)
    {
        for(x=0;x<2;x++)
        {
            b=b+arreglo[x][y];
        }
        printf("%d\t", b);
        b=0;
    }
}
