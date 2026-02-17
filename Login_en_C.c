#include <stdio.h>
#include <string.h>
/* se inluyen las librerias de C "<stdio.h> y <string.h>"*/

int main()/* se inia con la funcion principal del programa a travez de "main(){}" */

{/* SE ABRE "main" */
    char password[50]; /* se indica a travez de "char" que la variable sera del tipo de dato "cadena de caracteres";
    la variable se denomina "password" y se limita a 50 caracteres a travez de "[50]" */
    do  /* se incia con la instruccion de repeticion "do...while" */
    {
    printf("Introduce la contrasena: \n");
    scanf("%s", password);
    while(getchar() != '\n');  // Limpia el buffer de entrada
    } /* se cierra la instruccion de repeticion "do" y se abre el bucle "while" */
    while (strcmp(password, "salsa123") != 0);

    printf("Contraseña correcta! Bienvenido.\n");
    getchar();  // Espera a que presiones una tecla antes de cerrar
    return 0;
}/* SE CIERRA "main" */
