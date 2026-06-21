#include <stdio.h>


int main(){

    /*char letras[5 - 1] = {'A', 'B', 'C', 'D'};
    letras[1] = 'K'; // cambia el elemento del array
    printf("%c", letras[1]);

    char languajes[3][20] = {"python", "java", "c"};
    printf("%s", languajes[1]);*/


    // sizeof
    /*int y;
    int x[5];
    int reduce = sizeof(x) / sizeof(y);
    printf("%d", reduce);

    


    // primer ejercicio
    int numeros[8];
    printf("Cantidad de elementos: %zu\n\n", sizeof(numeros) / sizeof(numeros[0]));

    // segundo ejercicio
    float precios[10];
    printf("Tamaño total: %zu\n", sizeof(precios));
    printf("Tamaño elemento: %zu\n\n", sizeof(precios[0]));

    // tercer ejercicio
    int matriz[4][5];
    printf("Filas: %zu\n", sizeof(matriz) / sizeof(matriz[0]));
    printf("Columnas: %zu\n\n", sizeof(matriz[0]) / sizeof(matriz[1][1]));  

    // cuarto ejercicio
    char palabra[] = "javascript";
    printf("%zu\n", sizeof(palabra));




    int numeros[2][3] = {{1,2,3}, {6,8,9}};
    // numeros[1][0] = 7;

    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 3; j++){
            printf(" %d ", numeros[i][j]);
        }
        printf("\n");
    }
    
    

    


      // Primer ejercicio
    int numeros[5];
    numeros[0] = 5;
    numeros[1] = 10;
    numeros[2] = 15;
    numeros[3] = 20;
    numeros[4] = 25;

    printf("Primer elemento: %d\n", numeros[0]);
    printf("Ultimo elemento: %d\n", numeros[5 - 1]);
    printf("\n");


    
    // Segundo ejercicio
    int numeros2[] = {2, 4, 6, 8, 10};
    
    for(int i = 0; i < 5; i++){
        printf("%d\n", numeros2[i]);
    }

    printf("\n");


    
    // Tercer ejercicio
    int numeros3[2][3] = {{1, 2, 3}, {4, 5, 6}};

    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 3; j++){
            printf("%d ", numeros3[i][j]);
        }
        printf("\n");
    }

    printf("\n");

    
    // Cuarto ejercicio
    int numeros4[2][2] = {{7, 8}, {9, 10}};

    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 2; j++){
            printf("%d ", numeros4[i][j]);
        }
        printf("\n");
    }

    printf("\n");



    // Quinto ejercicio

    int numeros5[2][2][2] = {
    {{1, 2}, {3, 4}}, {{5, 6}, {7, 8}}
};

    printf("%d\n", numeros5[0][1][1]);
    printf("%d\n", numeros5[1][0][0]);



     char languaje[2][2][1][20] = {
    {{"python"}, {"java"}}, {{"c"}, {"rust"}}
   };

    


    for(int i = 0; i < 2; i++){
        printf("Bloque %d\n", i);
        for(int j= 0; j < 2; j++){
            for(int k = 0; k < 1; k++){
                printf("%s", languaje[i][j][k]);
            }
            printf("\n");
        }
        printf("\n");
    }

    printf("\n");

    // acceder valores
    printf("%s\n", languaje[0][1][0]);
    printf("%c\n", languaje[1][1][0][2]);



    */

    return 0;





}