#include <stdio.h>

int main(){
    
    char nombre[50];
    char inicial;
    int edad;
    scanf("Nombre: ", nombre);
    scanf("Inicial Apellido:", &inicial);
    scanf("Edad: ", &edad);
   
    printf("\nHola %s %c con edad %d\n", nombre,inicial, edad);
  

    return 0;

}