#include <stdio.h>
/* se incluye la libreria <stdio.h> */

void calculo_de_triangulo() /* se define la funcion de "calculo_de_triangulo()" mediante void */
{
    float altura, base, resultado; /* se declaran las vairables de tipo flotante dentro de la funcion */
    printf("\nIngresa la altura del triangulo: \n");/* solicitud de datos al usuario */
    scanf("%f", &altura);/* se almacena el input en la variable altura */
    while(getchar() != '\n'); /* se introduce este arreglo para permitir pasar al siguiente print */
    printf("Ingresa la base de tu triangulo: \n");/* se solicita la base del triangulo al usuario */
    scanf("%f", &base);/* se guarda en la variable "base" */
    while(getchar() != '\n');/* pasamos al siguiente print */
    resultado = (base*altura)/2; /* se realiza el calculo y la respuesta se almacenara en "resultado" */
    printf("El resultado de tu triangulo es: %.2f\n", resultado);/* se muestra el output mediante este print */
}/* CIERRE DE LA FUNCION */

int main()/* se declara la funcion del programa */
{/* APERTURA DE "main" */

    printf("Bienvenido a calcutri, el mejor programa para calcular AREAS DE TRIANGULOS\n");
    calculo_de_triangulo();/* llamamos a la funcion */
    getchar();/* se introduce "getchar()" para cerrar el programa cuando el usuario 
    pulse cualquier tecla (preferible "Enter") al terminar los calculos */
    return 0;/* retornamos a cero para cerrar la pantalla de Shell del programa */
}/* CIERRE DE "main" */