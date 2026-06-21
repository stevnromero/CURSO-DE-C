#include <stdio.h>



// introduccion a punteros
/*int main() {
    int x = 10;
    int *p = &x;   // p guarda la dirección de x

    printf("Valor de x: %d\n", x);
    printf("Dirección de x: %p\n", &x);
    printf("Valor de p (dirección que guarda): %p\n", p);
    printf("Valor al que apunta p: %d\n", *p);

    return 0;
}
*/




/*int main(){
    int a = 50;
    int *p = &a;
    *p = 80;
    printf("El valor final de la variable es: %d\n", a);
}





int main(){
    int a, b;
    int *pa = &a;
    int *pb = &b;
    
    printf("Escribe el primer numero: \n");
    scanf("%d", &a);

    printf("Escribe el segundo numero: \n");
    scanf("%d", &b);
    
    printf("la suma de dos numeros es: %d\n", (*pa + *pb));
    return 0;
    
}

void producto(int *p){
    *p *= 2;
}

int main() { 
    int a = 100;
    producto(&a);
    printf("El valor del producto es: %d", a);
    return 0;
}




// EJERCICIOS DE PRACTICA

// Primer ejercicio 
void producto(int *p){
    *p *= 3;    
}

// Segundo ejercicio
void resta(int *pb, int *pc){
    *pb -= *pc;
}



int main(){

    // Primer ejercicio 
    int a = 12;
    producto(&a);
    printf("EL valor del producto es: %d\n", a);

    
    // Segundo ejercicio
    int b = 13;
    int c = 7;
    resta(&b, &c);
    printf("EL valor de la resta es: %d\n", (b));  
    
    printf("\n");    


    // Tercer ejercicio
    int numbers[4];
    numbers[0] = 5;
    numbers[1] = 10;
    numbers[2] = 15;
    numbers[3] = 20;
    
    int *ptr = numbers;
    printf("%d\n", (*(ptr + 2)+ *ptr));

    
    /*for(int i = 0; i < 4; i++){
        printf("%d\n", *(numbers + i));
    }*/


    /*
    // Cuarto ejercicio
    int numbers2[5];
    numbers2[0] = 2;
    numbers2[1] = 4;
    numbers2[2] = 6;
    numbers2[3] = 8;
    numbers2[4] = 10;
    
    int *ptr2 = &numbers2[0];
    printf("%d\n", (*(ptr2+ 1) + *(ptr2 + 4)));

    for(int i = 0; i < 5; i++){
        printf("%d\n", *(numbers2 + i));
    }

    printf("\n"); 


    // Quinto ejercicio
    char letters[4] = {'H', 'O', 'L', 'A'};
    char *pltr = &letters[0];
    printf("La tercera letra es: %c\n", *(pltr + 2));
    
    return 0;
}




int main(){


    // Primer ejercicio 
    int nums[6]= {4, 8, 12, 16, 20, 24};
    int *start = &nums[1];
    int *end = &nums[5];
    printf("%ld\n", end - start);


    // Segundo ejercicio
    char letters[5] = {'A', 'B', 'C', 'D', 'E'};
    char *pltr = &letters[4];
    pltr--;
    pltr--;
    char *start2 = &letters[0];
    char *end2 = &letters[2];
    printf("%ld\n", end2 - start2);
    
    
    return 0;
    
}




// puntero a puntero 
void producto(int **pp2){
    **pp2 *= 4;
}


void resta(int **pp3){
    **pp3 -= 20;
}


int main() {

    // Primer ejercicio
    int num = 25;
    int *p = &num;
    int **pp = &p;
    printf("%d\n", **pp);

    // Segundo ejercicio
    int num2 = 10; 
    int *p2 = &num2;
    producto(&p2);
    printf("El resultado final es: %d\n", *p2);

    // Tercer ejercicio
    int num3 = 50;
    int *p3 = &num3;
    resta(&p3);
    printf("El resultado final es: %d\n", *p3);
    
    return 0;
    
}


// pasar funciones como argumento
int producto(int a, int b){
    return a * b;
}

void function(int(*ptr)(int, int)){
    printf("EL resultado es: %d\n", ptr(6, 5));
}


int main(){
    function(producto);
    return 0;
}




// Segundo ejercicio
int suma(int a, int b){return a + b;}
int resta(int c, int d){return c - d;}



void execute(int (*ptr)(int, int)){
    printf("%d\n", ptr(20, 10));
}


int main(){

    execute(suma);
    execute(resta);
    return 0;
    
}






// matrices de punteros

int suma(int a, int b){return a += b;}
int resta(int a, int b){return a -= b;}
int multiplicacion(int a, int b){return a *= b;}


int main(){

    int escoger;
    int x;
    int z;
    int (*ptr[3])(int, int) = {suma, resta, multiplicacion};

    
    printf("Ingresa opción: \n");
    scanf("%d", &escoger);
    printf("ingresa dos numeros: \n");
    scanf("%d\n", &x);
    scanf("%d", &z);
    printf("\nLos numeros guardados son: \nX = %d \nZ = %d \n", x, z);


    if(escoger >= 0 && escoger < 3){
        printf("\n%d\n", ptr[escoger](x , z));
    } else {
        printf("opcion invalida!");
    }
    
}







int suma(int a, int b){return a += b;}
int division(int a, int b){return a /= b;}
int modulo(int a, int b){return a %= b;}
int potencia(int a, int b){return pow(a, b);}


int main(){

    int escoger, x, z;
    int (*ptr[4])(int, int) = {suma, division, modulo, potencia};

    
    printf("Ingresa opción: \n");
    scanf("%d", &escoger);
    printf("ingresa dos numeros: \n");
    scanf("%d\n", &x);
    scanf("%d", &z);
    printf("\nLos numeros guardados son: \nX = %d \nZ = %d \n", x, z);


    if(escoger >= 0 && escoger < 4){
        if((escoger == 1 || escoger == 2) && z == 0){
            printf("No se puede dividir entre cero.\n");
        } else {
            printf("Resultado: %d\n", ptr[escoger](x, z));
        }
    } else {
        printf("Opcion invalida.\n");
    }
}
*/




#include <stdio.h>

int main(){

    int edad = 22;
    printf("%d", edad);

    

}