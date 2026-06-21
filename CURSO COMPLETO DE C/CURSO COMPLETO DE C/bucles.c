#include <stdio.h>

// BUCLE FOR Y ANIDADO

/*
int main(){

int i, j; 
int number = 5;
char asterisc = '*';

    for (i = 1; i <= 10; i++){
        printf("%d\n", i);
    }

    printf ("\nTabla de multipacion por 5\n");

    for (i = 1; i <= 10; i++){
        printf("%d X %d = %d\n", number, i, (number * i));
    }

    printf("\nAsteriscos de 5 filas y 5 columnas\n");

    for (i = 1; i <= 5; i++){

        for ( j = 1; j <= 5; j++){
            printf("%c", asterisc);
        }

        printf("\n");
    }

    return 0;
}

*/


/*
int main(){
    int i;
    int acum = 0;
    
    for (i = 0; i <= 100; i+=2){
        printf("%d\n", i);
        acum+= i;
    }
    printf("\nLa suma total es de: %d", acum);
    return 0;

    int i, j;

    for(i = 1; i <= 5; i++){
        for(j = 1; j <= i; j++){
            printf("%d", j);
        }
        printf("\n");
    }
    return 0;


    int main(){
    int i, j;

    for(i = 1; 5 >= i; i++){
        for(j = 5; i <= j; j--){
            printf("%d", j);
        }
        printf("\n");
    }
}
}
*/


// WHILE DO WHILE

/*
int main(){

    //int i = 2;
    //int j = 15;
    int pass;
    

    printf("Primer ejercicio\n");
    while (i <= 20) {
        printf("%d\n", i);
        i+=2;
    }
    

    printf("\nSegundo ejercicio\n");
    while (j >= 1) {
        printf("%d\n", j);
        j--;
    }



    while(pass != 1234){

        printf("Solicite una contraseña: ");
        scanf("%d", &pass);

        if(pass != 1234){
            printf("Contraseña incorrecta\n");
        } else {
            printf("acceso permitido");
        }
    } 
    return 0;
}

*/


/*
int main(){

    int num;


    do {
        printf("\n1.Saludar\n2.Mostrar fecha\n3.Salir\n");
        printf("\ningresa un numero: ");
        scanf("%d", &num);
        
        switch (num) {
            case 1:
            printf("Hola usuario\n");
            break;

            case 2:
            printf("08/05/2026\n");
            break;

            case 3:
            printf("Programa finalizado\n");
            break;

            default:
            printf("Opcion invalida\n");
        }
        
    } while (num != 3);

    return 0;

}
*/

/*
int main(){

    int num;
    //int acum = 0;


    do{
        printf("Ingresa un numero: ");
        scanf("%d", &num);

        if(num >= 0){
            acum += num;
        } else {
            printf("La suma total es: %d\n", acum);
        }
        
    } while(num >= 0);
    
    return 0;

    
}
*/




// for

/*
int main(){

    int i;
    int num = 1;

    printf("Ejercicio 1\n");
    for (i = 1; i <= 20; i++){
        if(i == 11){
            break;
        }
        printf("%d\n", i);
    }


    printf("\nEjercicio 2\n");
    while(num != 0){
        printf("Ingresa un numero: ");
        scanf("%d", &num);

        if(num == 0){
            printf("Programa terminado\n");
            break;
        } 
        printf("Numero registrado\n");
    }

    printf("\nEjercicio 3\n");
    for(i = 1; i <= 30; i++){
        if(i % 7 == 0){
            printf("EL primer numero divisible es: %d\n", i);
            break;
        }
    }

}
*/




// continue 

/*
int main(){

    int i = 0;
    
    printf("Primer ejercicio\n");
    for (i = 1; i <= 30; i++){
        if(i == 8){
            continue;
        }

        printf("%d\n", i);
    }

    printf("\nSegundo ejercicio\n");
    while(i < 20){
        
        i++;
    
        if(i % 2 == 0){
            continue;
        }
        
         printf("%d\n", i);
    }


    printf("\nTercer ejercicio\n");

    for(i = 1; i <= 30; i++){
        if(i % 5 == 0){
            continue;
        }
        printf("%d\n", i);
        
    }
}
*/