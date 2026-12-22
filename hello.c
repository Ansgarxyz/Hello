#include <stdio.h>

int main(){
    
    char nombre[50];
    char inicial;
    int edad;
    printf("Nombre: ");
    scanf("%49s", nombre);
    printf("\nInicial Apellido:");
    scanf(" %c", &inicial); // Espacio para ignorar el  'Enter' anterior
    printf("Introduce  tu edad");
    scanf("%d", &edad);
   
    printf("\nHola %s %c con edad %d\n", nombre,inicial, edad);
  

    return 0;

}