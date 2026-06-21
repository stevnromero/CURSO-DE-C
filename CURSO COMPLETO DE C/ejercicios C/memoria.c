#include <stdio.h>
#include <stdlib.h>



int main (){

    int i;
    int *ptr;


    ptr = malloc(5 * sizeof(*ptr));
    ptr[0] = 1;
    ptr[1] = 4;
    ptr[2] = 17;
    ptr[3] = 9;
    ptr[4] = 14;


    if(ptr == NULL){
        printf("Error de memoria");
        return 1;
    }

    int mayor = ptr[0];

    for (i = 0; i < 5; i++){


        printf("%d   ", ptr[i]);

        if(ptr[i] > mayor){
            mayor = ptr[i];
        }

    }

    printf("\nMayor: %d", mayor);


    free(ptr);

    return 0;

}
