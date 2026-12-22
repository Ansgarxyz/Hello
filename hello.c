#include <stdio.h>

int main(){
    
    // Declaro variables
    char nombre[50];
    char inicial;
    int edad;
    float altura;

    // Pido el valor de las variables
    printf("Nombre: ");
    scanf("%49s", nombre);
    printf("Inicial Apellido:");
    scanf(" %c", &inicial); // Espacio para ignorar el  'Enter' anterior
    printf("Introduce  tu edad:");
    scanf("%d", &edad);
    printf("Introduce altura (ejemplo 1.67):");
    scanf("%f", &altura);

    // Muestro resultado en pantalla
    printf("\nHola %s %c con edad %d y altura %.2f\n", nombre,inicial, edad,altura);
  
    return 0;

}