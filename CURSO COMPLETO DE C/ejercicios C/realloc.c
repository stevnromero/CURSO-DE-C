#include <stdio.h>
#include <stdlib.h>

int main() {

    int *ptr = NULL;
    int *qtr = NULL;
    int opcion = 0;

    while (opcion != 5){


        printf("Ingresa una opcion: ");
        scanf("%d", &opcion);

        if(opcion == 5){
            printf("\nSalir!\n");
        }


        switch (opcion){

            case 1:
            ptr = malloc(3 * sizeof(int));

            if(ptr == NULL){
                free(ptr);
            }

            break;


            case 2:
            if(ptr == NULL){
                printf("Error de memoria.\n");
                break;
            }

            ptr[0] = 10;
            ptr[1] = 13;
            ptr[2] = 16;
            break;


            case 3:
            if(ptr == NULL){
                printf("Debes modificar los valores\n");
                break;
            }

            for(int i = 0; i < 3; i++){
                printf("%d   ", ptr[i]);
            }

            break;



            case 4:
            qtr = realloc(ptr, 5 * sizeof(int));
            ptr = qtr;

            if(ptr == NULL){
                printf("Crea primero el array!\n");
                break;
            }

            ptr[3] = 20;
            ptr[4] = 21;

            for(int i = 0; i < 5; i++){
                printf("%d   ", ptr[i]);
            }

            break;

        }

    }
    free(ptr);

}
