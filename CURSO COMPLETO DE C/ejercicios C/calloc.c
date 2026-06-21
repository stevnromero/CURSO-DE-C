#include <stdio.h>
#include <stdlib.h>

int main() {

    int opcion = 0;
    int *ptr = NULL;

    while (opcion != 5){

        printf("\ningresa una opcion: ");
        scanf("%d", &opcion);

        if(opcion == 5){
            printf("Salir\n");
        }

        if(opcion > 5 || opcion < 1){
            printf("Vuelve a digitar la opcion");
        }


        switch (opcion) {

            case 1:
            if(ptr != NULL){
                free(ptr);
            }

            ptr = calloc(3, sizeof(int));


            case 2:

            if(ptr == NULL){
                printf("Error de memoria!\n");
                break;
            }

            ptr[0] = 6;
            ptr[1] = 8;
            ptr[2] = 13;
            break;

            case 3:

            if(ptr == NULL){
                printf("Luego los ,modifica\n");
                break;
            }


            for(int i = 0; i < 3; i++){
                printf("%d  ", ptr[i]);
            }
            break;



            case 4:

            if(ptr == NULL){
                printf("Primero crea el vector\n");
                break;
            }


            for(int i = 0; i < 3; i++){
                ptr[i] = 0;
            }
            break;


        }



    }

    free(ptr);

    return 0;

}
