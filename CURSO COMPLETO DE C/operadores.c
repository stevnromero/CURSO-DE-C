#include <stdio.h>


// OPERADORES ARITMETICAS
/*
int main(){
    int num1 = 15;
    //num1++; post-incremento
    int num2 = 7;
    //num2--; post-decrement

    printf("%d\n", num1 + num2);
    printf("%d\n", num1 - num2);
    printf("%d\n", num1 * num2);
    printf("%.2f\n", ((float)num1) / num2);
    printf("%d\n", num1 % num2);
    
    // incremento
    // printf("%d\n", num1); post-incremento
    printf("%d\n", ++num1); // pre-incremento
    
    // decremento
    // printf("%d", num2); post-decremento
    printf("%d", --num2);
}


// OPERADORES DE ASIGNACION

int main(){
    
    int sum = 20;
    sum += 5;    
    printf("%d\n", sum);

    int rest = 12;
    rest -= 2;
    printf("%d\n", rest);

    int multy = 3;
    multy *= 2;
    printf("%d\n", multy);

    float div = 22;
    div /= 5;
    printf("%.2f\n", div);

    int sid = 16;
    sid %= 5;
    printf("%d", sid);
}



// tabla operadores a nivel de bits

int main(){

    int num1 = 11;
    num1 &= 4;
    printf("%d\n", num1);

    int num2 = 5;
    num2 |= 7;
    printf("%d\n", num2);

    int num3 = 13;
    num3 ^= 6;
    printf("%d\n", num3);

    int num4 = 8;
    num4 >>= 2;
    printf("%d\n", num4);

    int num5 = 14;
    num5 <<= 2;
    printf("%d\n", num5);
}

*/


/*
// OPERADORES DE COMPARACION

int main(){

    int num1 = 14;
    int num2 = 45;
    printf("%d\n", num1 == num1);
    printf("%d\n", num1 != num2);
    printf("%d\n", num2 > num1);
    printf("%d\n", num1 < num2);
    printf("%d\n", num1 >= num1);
    printf("%d\n", num2 <= num2);
    return 0;

}




// OPERADORES LOGICOS

int main(){
    
    int a = 10;
    int b = 5; 

    printf("%d\n", a > b && a < 20);
    printf("%d\n", a < b || b == 5);
    printf("%d\n", !(a == 10));
    return 0;
}

*/

/*En el interior main(), complete los siguientes pasos:
Declara dos int variables llamadas itemPrice y shippingCost, y asígnales valores.
Crea una int variable llamada sum
Calcula el coste total sumando itemPrice y shippingCost(almacena el resultado en sum)
Imprime el costo total usando printf*/




/*
int main(){

    int itemPrice, shippingCost, sum;
    itemPrice = 12;
    shippingCost = 15;
    sum = itemPrice + shippingCost;
    printf("el costo total es: %d", sum);
    return 0;

}
*/



// CONDICIONALES IF, ELSE, ELSE IF

/*
int main(){
    
    int numero;
    printf("Escribe un numero: ");
    scanf("%d", &numero);

    if (numero > 0){
        printf("Numero positivo\n");

    } else if (numero == 0){
        printf("Numero neutro\n");
    
    } else {
        printf("Numero negativo\n");
    }

    return 0;
}
*/

/*

int main(){

    int nota;
    printf("Escribe un numero: ");
    scanf("%d", &nota);

    if (nota == 5){
        printf("Excelente\n");
    } else if (nota == 3 || nota == 4){
        printf("Aprobado\n");
    } else if (nota == 2 || nota == 1) {
        printf("Reprobado\n");
    } else {
        printf("Debes digitarlo del 1 al 5\n");
    }
    
    return 0;
}

*/



// switch

int main(){
    int numero;
    printf("Ingresa un número: ");
    scanf("%d", &numero);

    switch(numero){
        case 1:
        printf("C\n");
        break;

        case 2:
        printf("Python\n");
        break;

        case 3:
        printf("Java\n");
        break;

        case 4:
        printf("Javascript\n");
        break;

        case 5:
        printf("Go\n");
        break;

        default:
        printf("debe ser de 1 a 5\n");
    }
    return 0;
}