#include"stdio.h"

#define MAX_FILA 100
#define MAX_COl 100

int main (){
    float matriz [MAX_FILA][MAX_COl];
    int fila,col;

    do{
        printf("Ingrese el número de filas: ");
        scanf("%d",&fila);

    }while(fila<1 || fila>100);
    

}