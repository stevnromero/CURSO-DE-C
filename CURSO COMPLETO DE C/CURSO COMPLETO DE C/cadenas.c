#include <stdio.h>
#include <string.h>


int main() {

    // introduccion
    char nombre [] = "steven";
    printf("%s\n" , nombre); // imprime toda la cadena
    printf("%c\n", nombre[1]); // accede a un caracter
    nombre[2] = 'E';
    printf("%s\n", nombre); // modificar caracter
    printf("\f");

    for (int i = 0; i <= 5; i++) {
        printf("%c   ", nombre[i]);
    }

    printf("\n");

    char team [] = {'b', 'a', 'r', 'c', 'e', 'l', 'o', 'n', 'a', '\0'};
    printf("\n%s\n", team);

    printf("\n");
    // caracteres especiales
    char frase[] = "Es\tte vie\'rnes te\"nem\"os exa\\men";
    printf("%s\n", frase);
    printf("\n");

    // strlen()
    char parque [] = "salto de tequendama";
    printf("%zu\n", strlen(parque));
    printf("%zu\n", sizeof(parque));
    printf("\n");

    // strcat()
    char name[10] = "Steven ";
    char surname[] = "Romero";
    printf("%s\n", strcat(name, surname));
    printf("\n"); 

    // strcpy()
    char año[10] = "2003";
    char año2[10];
    printf("%s\n", strcpy(año2, año));
    printf("\n");

    // strcmp()
    char sector[20] = "educacion";
    char sector2[20] = "educacion";
    char sector3[20] = "educa";

    printf("%d\n", strcmp(sector, sector2));
    printf("%d\n", strcmp(sector, sector3));
    printf("\n");


    // strchr()

    char device[] = "smartphone";
    char *resultado = strchr(device, 'p');
    printf("%s\n", resultado);    

    
    
    return 0;
    
}