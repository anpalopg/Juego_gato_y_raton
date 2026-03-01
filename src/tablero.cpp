#include <iostream>
using namespace std;

// antes que todo tratemos de poner las __cpp_inline_variables
// Gatos=sky
// trampa=T
// queso=Q
// raton=R



// Tareas
// 1) crear tablero
// 2) Asignar el random a los agentes menos a el gato
// 3) Crear ls restricciones de cada uno de loas agente en movimientos
// 4) Que el movimiento por letra imprima el movimiento este movimiento debe ser aleatorio 
// 5) Desarrollar el tabla de almacenamiento de movimientos
// 6) Guardar ese movimiento en la tabla 
// 7) Ponerlo todo en un bucle hasta que el gato encuentre a el raton )





int main (){
    int i , j;  
    char tablero[10][12];


    for (i=0 ; i<12)
    {

        for(j=0; j<10) 
        {
            // aca van las ubicaciones de todos los agentes
            if ()
            {
                tablero[i][j]='Sky'
            }
            else if ()
            {
                tablero[i][j]='T'

            }
            else if ()
            {
                tablero[i][j]='Q'
            }
            else if ()
            {
                tablero[i][j]='R'
            }
            else{
                tablero[i][j]='\0';
            }

        }

    }

    for (i=0; i<10; i++)
    {
       printf("\n"); 
        for(j=0 ; j< 10 ;j++){
            printf("%c",tablero[i][j])
        }
    }


    return 0;
