#include <stdio.h>
#include <math.h>
#include <stdlib.h>

/*

// Primer ejercicio
void saludo(){
    printf("Hola, bienvenido a C\n");
}

// Segundo ejercicio
int sumar(int a, int b){
    int suma;
    suma = a + b;
    return suma;
}

// Tercer ejercicio
float promedio(float a, float b, float c){
    float prom;
    prom = (a + b + c) / 3;
    return prom;
}

int main(){

    saludo();

    printf("La suma de dos números es: %d\n", sumar(8, 12));

    printf("El promedio es: %.2f\n", promedio(4.5, 3.0, 5.5));

    return 0;
}
}






void mostrarNumeros(){
    
    for(int i = 1; i <= 10; i++){
        printf("%d\n", i);
    }
    printf("\n");
}



int sumarNumeros(){

    int acum = 0;
    int j = 1;
    
    while(j <= 5){
        acum = acum + j;
        j++;
    }
    return acum;
}


void mostrarArray(int numeros[]){

    for(int i = 0; i < 5; i++){
        printf("%d\n", numeros[i]);
    }
    printf("\n");
}



int main(){
    
    mostrarNumeros();
    printf("La suma total es: %d\n", sumarNumeros());
    printf("\n");
    int numeros[5] = {5, 8, 2, 9, 1};
    mostrarArray(numeros);
    return 0;

}
*/



// ambito de funciones (local y global)

/*
int procesar(int valor){

    int total = valor * 2;
    
    { 
        if(valor > 0){
            int total = 100;
            printf("%d ", total);
        }
        
        printf("%d", total);
    }
}

int main(){
    
    procesar(10);

}


void calcular(){
    
    int contador = 5;

    {
        int contador = 10;
        printf("%d\n", contador);
    }
}

int main(){
    
    calcular();
    
}

int procesar(int valor){

    int total = valor * 2;

    {
        if(valor > 0){
            int total = 100;
            printf("%d ", total);
        }
        printf("%d", total);
    }
}

int main(){

    procesar(10);
    
}

// primer ejercicio
/*int sumar(int a, int b);


int sumar(int a, int b){
    int totalSuma = a + b;
    return totalSuma;
}


// segundo ejercicio

int esPar(int a);

int esPar(int a){

    if(a % 2 == 0){
        return 1;
    } else {
        return 0;
    }
}

int main(){
    //printf("La suma es de: %d", sumar(3, 4));

    printf("EL numero es: %d", esPar(4));
    return 0;
}




int main() {
    int a = -10, c = 100;
    double cubic = 27;
    float b = -5.73243;

    // potencias y raices
    printf("%.1f\n", pow(a, 2));
    printf("%.1f\n", sqrt(c));
    printf("%.1lf\n", cbrt(cubic));

    // valor absoluto
    printf("%d\n", abs(a));
    printf("%.2f\n", fabs(b));

    // funciones trigonometricas
    float radian;
    float seno, coseno, tangente;
    
    radian = 45 * M_PI / 180;
    seno = sin(radian);

    radian = 180 * M_PI / 180;
    coseno = cos(radian);

    radian = 60 * M_PI / 180;
    tangente = tan(radian);
    
    printf("El seno de 45 es: %f\n", seno);
    printf("El seno de 180 es: %f\n", coseno);
    printf("El tangente de 60 es: %f\n", tangente);
    return 0;
}




// inline
static inline int cubo(int a){
    return a*a*a;
}

static inline int mayor(int b, int c){
    if(b > c){
        return b;
    } else {
        return c;
    }
}

int main() {
    printf("%d\n", cubo(4));
    printf("%d es mayor", mayor(22,19));
    return 0;
}




// Recursion
int factorial(int n){

    // Caso base
    if(n == 1){
        return 1;
    }

    // Recursión
    return n * factorial(n - 1);
}

int main(){
    printf("%d\n", factorial(5));
    return 0;
}





int suma(int n);

int suma(int n){

    if(1 <= n){
        return n + suma(n - 1);
    } else {
        return 0;
    }

}

int main(){
    printf("%d", suma(5));
    return 0;
}








int potencia(int base, int exponente){

    if(exponente == 0){
        return 1;
    } 

    return base * potencia(base, exponente - 1);
    
}

int main(){
    printf("%d", potencia(2, 4));
    return 0;
}



void contador(int n){
    
    if(n > 0){
        printf("%d\n", n);
        contador(n - 1);
    }

}

int main(){
    contador(5);
    return 0;
}





int mcd(int a, int b){

    if(b == 0){
        return a;
    }

    return mcd(b, a % b);


    
}

int main(){

    printf("EL maximo comun multiplo es %d", mcd(48, 18));
    return 0;
}





#include <stdio.h>

int invertir_aux(int num, int rev){

    if(num == 0){
        return rev;
    }

    return invertir_aux(num / 10, rev * 10 + (num % 10));
}

int invertir(int num){
    return invertir_aux(num, 0);
}

int main(){
    printf("%d", invertir(1234));
    return 0;
}





int compare (const void *a, const void *b){
    int x = *(int *)a;
    int y = *(int *)b;
    return x - y;
}

int main(){

    int A, B, C, D, E, F;
    int i, j;
    int opcion;

    printf("Elige una opcion: \n");
    scanf("%d", &opcion);

    printf("Ingresa 6 numeros: \n");
    scanf("%d", &A);
    scanf("%d", &B);
    scanf("%d", &C);
    scanf("%d", &D);
    scanf("%d", &E);
    scanf("%d", &F);


    int arr[] = {A,B,C,D,E,F};
    int n = 6;

    qsort(arr, n, sizeof(int), compare);



    // Orden ascendiente
    for (i = 0; i <= 5; i++){
        if (opcion == 1) {
            printf("%d   ", arr[i]);
        }
    }

    
    // Orden Descendiente
    for (j = 5; j >= 0; j--){
        if (opcion == 2) {
            printf("%d   ", arr[j]);
        }
    }

    return 0;
}



#include <stdio.h>

int duplicar(int x){
    return x * 2;
}

int cuadrado(int x){
    return x * x;
}

int sumar10(int x){
    return x + 10;
}

void procesar(int arr[], int size, int (*callback)(int)){

    int i;

    for(i = 0; i < size; i++){

        arr[i] = callback(arr[i]);

    }
}

int main(){

    int numeros[5];
    int opcion;
    int i;

    printf("1 -> Duplicar\n");
    printf("2 -> Cuadrado\n");
    printf("3 -> Sumar 10\n");

    printf("\nIngrese opcion: ");
    scanf("%d", &opcion);

    printf("\nIngrese 5 numeros:\n");

    for(i = 0; i < 5; i++){
        scanf("%d", &numeros[i]);
    }

    switch(opcion){

        case 1:
            procesar(numeros, 5, duplicar);
            break;

        case 2:
            procesar(numeros, 5, cuadrado);
            break;

        case 3:
            procesar(numeros, 5, sumar10);
            break;

        default:
            printf("\nOpcion invalida.\n");
            return 1;
    }

    printf("\nResultado:\n");

    for(i = 0; i < 5; i++){
        printf("%d ", numeros[i]);
    }

    return 0;
}




*/

