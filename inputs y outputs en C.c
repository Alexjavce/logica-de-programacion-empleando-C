#include <stdio.h>
int main()
{
int fecha_nacimiento_;
printf("introduce tu ano de nacimiento: \n");
scanf("%i", &fecha_nacimiento_);
printf("La fecha de nacimiento es: %i\n", fecha_nacimiento_);
getchar(); // consume el salto de línea del scanf
getchar(); // espera a que presiones una tecla
return 0;
}