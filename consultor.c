/* incluyendo biblioteca <stdio.h> y <conio.h> */
#include <stdio.h>
#include <conio.h>
/* iniciando funcion principal del programa */
void main()
{/*SE ABRE "main"*/
/* se declaran las variables de tipo entero ("num_semester"" y "opcion") */
    int num_semester, opcion;
/* solicitando al usurio sus datos */
    printf("Ingrese su numero de semestre: ");
    scanf("%i", & num_semester);
/* Decalrando la condicion si el numero es mayor a 3 (num_semester>3) en la condicional "if"*/   
    if(num_semester>3)
    {/*SE ABRE "if"*/
    /* si el numero de semestre ingresado por el usuario es mayor a 3 el sistema le permite seguir para que vea el saludo y pueda seleccionar su carrera */
        printf("BIENVENIDO!\nCONSULTA EL HORARIO DE TU CARRERA\n");
        printf("Selecciona tu carrera:\n");
        printf("1:Ingenieria en Software.\n2.Ingenieria en Ciencias de Datos\n");
        scanf("%i", &opcion);  /* el usuario ingresa por teclado su carrera a travez de las opciones 1 y 2 (tipo de dato: entero)*/
        /* se declara switch a la variable "opcion" para posteriormente presentar los casos */
        switch (opcion)
        {/*SE ABRE "switch"*/
            /* estos serian las opciones en cada caso: */
            case 1: printf("CUARTO SEMESTRE\nIngenieria en Software:\n-Logica de programacion\n-Matematicas\n-Base de datos");
                break;
            case 2: printf("CUARTO SEMESTRE\nIngenieria en Ciencias de Datos:\n-Analisis de datos\n-Matematicas\n-Aprendizaje autonomo");
                break;
            default: printf("Opcion no valida");
                break; 
            /* ##NOTA: Para terminar la funcion y evitar errores de flujo de datos de declara "break;" al terminar cada caso## */
        }/*SE CIERRA "switch"*/
    }/*SE CIERRA "if"*/   
    /* de intruduce el caso contrario en caso de que no se cumpla la condicion de "if"(si el numero es mayor a 3) */
    else
    /* se explica que en caso de introducir un numero que no cumpla la condicion se imprima lo siguiente */
        printf("SOLO ESTAN CARGADOS LOS HORARIOS DE CUARTO SEMESTRE"); 
    getch(); /* para evitar que el programa se cierre */
}/*SE CIERRA "main"*/