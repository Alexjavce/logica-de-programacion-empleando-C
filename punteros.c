#include <stdio.h>
int main()
{
int num_cedula;
int *x;
x=&num_cedula;
printf("introduzca su cedula\n");
scanf("%i", &num_cedula);
while(getchar() != '\n');
printf("\ndireccion en memoria de la variable %p\ncontenido de la variable= %i\n", x, num_cedula);
getchar();
return 0;
}