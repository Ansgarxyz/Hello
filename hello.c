#include <stdio.h>

int main(){
    
    char nombre[50];
    char inicial;
    int edad;
    float altura;
    printf("Nombre: ");
    scanf("%49s", nombre);
    printf("\nInicial Apellido:");
    scanf(" %c", &inicial); // Espacio para ignorar el  'Enter' anterior
    printf("\nIntroduce  tu edad");
    scanf("%d", &edad);
    printf("\nIntroduce altura (ejemplo 1.67)");
    scanf("%f", &altura);
   
    printf("\nHola %s %c con edad %d\n", nombre,inicial, edad);
  

    return 0;

}