#include <stdio.h>

/*
int main(){
    int Number1 = 5;
    short Number2 = 15;
    long Number3 = 88035084;
    float Number4 = 3.14;
    double Number5 = 1.15;
    char anyChar = 'a';
    char word[] = "python";
    printf("%i\n", Number1);
    printf("%hd\n", Number2);
    printf("%ld\n", Number3);
    printf("%f\n", Number4);
    printf("%lf\n", Number5);
    printf("%c\n", anyChar);
    printf("%s\n", word);
    return 0;
}




// tipos de conversiones extendidas

int main(){
    unsigned short num1 = 50000;
    long long num2 = 454353482373;
    signed long num3 = 1350000;
    unsigned char character = 'A';
    unsigned int num4 = 243120;
    printf("%hu\n", num1);
    printf("%lld\n", num2);
    printf("%ld\n", num3);
    printf("%hhd\n", character);
    printf("%u\n", num4);
    return 0;
}

*/





// lectura de datos

/*
int main(){
    int edad;
    float altura;

    printf("Ingresa la edad: ");
    scanf("%i", &edad);

    printf("Ingresa la altura: ");
    scanf("%f", &altura);


    printf("La edad es: %i\n", edad);
    printf("La altura es: %f\n", altura);

    return 0;
}




int main(){
    char nombre[30];
    
    printf("ingresa tu nombre: ");
    scanf("%s", nombre);
    
    printf("Hola %s\n", nombre);
    
    return 0;
}

*/


/*

#include <stdio.h>
#include <string.h>

int main() {

    char nombre[30];
    char ciudad[30];

    printf("Ingresa tu nombre: ");
    fgets(nombre, 30, stdin);

    printf("Ingresa ciudad: ");
    fgets(ciudad, 30, stdin);

    nombre[strcspn(nombre, "\n")] = '\0';
    ciudad[strcspn(ciudad, "\n")] = '\0';

    printf("Hola %s\n", nombre);
    printf("Vives en %s\n", ciudad);

    return 0;
}



#include <stdio.h>

int main() {
    float num1 = 12.56572;
    printf("%.1f\n", num1);
    printf("%.2f\n", num1);
    printf("%.3f\n", num1);
    printf("%-8.2f\n", num1);
    printf("%8.2f\n", num1);
    printf("%08.2f\n", num1);
    printf("%80.1f\n", num1);
    return 0;
}
*/



