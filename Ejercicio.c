#include <stdio.h>
#include <string.h>
/* se incluyen librerias */
char usuario[20], contrasena[20];/* se declaran las variables globales de tipo cadena de caracteres con un maximo de 20. */
/* se declara la primera funcion "solicitud_datos()" */
void solicitud_datos()
{
    printf("\nIngrese el nombre de usuario: ");
    scanf("%s", usuario);
    while(getchar() != '\n');
    printf("Ingrese su contrasena: ");
    scanf("%s", contrasena);
    while(getchar() != '\n');
}
/* se declara la segunda fucnion "verificacion()"*/
void verificacion()
{
    while (strcmp(usuario, "elon_musk") != 0 || strcmp(contrasena, "$$$$4$") != 0)
    {
        printf("\nIncorrecto, ingrese nuevamente sus datos: ");
        solicitud_datos();
    }
    printf("Correcto\n");
    
    
}
/* se declara la funcion principal del rpgrama */
int main()
{/* APERTURA DE "main" */
    printf("\nBIENVENIDO");
    solicitud_datos();/* se llama a la primera funcion */
    verificacion();/* de aduerdo a los datos de la primera funcion se verifican los datos en esta(segunda funcion) */
    getchar();
    return 0;
}/* CIERRE DE "main" */
