#include <stdio.h>
#include <string.h>


// Introduccion de estructuras
/*struct datos{
    char nombre[20];
    short edad;
    char nacionalidad[20];
};



int main (){
    
    struct datos dt;
    strcpy(dt.nombre, "Fabio");
    dt.edad = 35;
    strcpy(dt.nacionalidad, "Colombiano");

    printf("%s\n", dt.nombre);
    printf("%s\n", dt.nacionalidad);
    printf("%hd\n", dt.edad);

    return 0;
}



// acceso de structs con llaves {}
#include <stdio.h>
#include <string.h>

struct libro{
    char titulo[20];
    char autor[40];
    int paginas;
};

int main(){

    struct libro lb = {"Don quijote", "Miguel de Cervantes", 200};
    printf("Titulo: %s\nAutor: %s\nPaginas: %i\n",
           lb.titulo, lb.autor, lb.paginas);
    return 0;
    
}



// copia a otro struct y modificacion de valores de structs

#include <stdio.h>
#include <string.h>

struct Estudiante{
    char nombre[20];
    short edad;
    float promedio;
};





// Estructuras anidadas




struct Fecha{
    int dia;
    char mes[10];
    int anio;
};


// Estructuras anidadas

#include <stdio.h>
#include <string.h>


struct Fecha{
    int dia;
    char mes[10];
    int anio;
};


struct Estudiante{
    char nombre[20];
    char codigo[20];
    float promedio;
    struct Fecha nacimiento;
};




int main(){

    struct Estudiante es1 = {"Steven", "865-213", 8.23};

    printf("Nombre: %s\nCodigo: %s\nPromedio: %.2f\n", 
           es1.nombre, es1.codigo, es1.promedio);
    

    es1.nacimiento.dia = 02;
    strcpy(es1.nacimiento.mes, "Abril");
    es1.nacimiento.anio = 2003;

    printf("\nFecha de nacimiento: \nYo nací en el dia %i de %s del %i\n", 
           es1.nacimiento.dia, es1.nacimiento.mes, es1.nacimiento.anio);

    printf ("\n===========================================================");

    
    // copia a otra estructura y modificar valor

    struct Estudiante es2;
    es2 = es1;

    strcpy(es2.nombre, "Jairo");

    printf("\nNombre: %s\nCodigo: %s\nPromedio: %.2f\n", 
           es2.nombre, es2.codigo, es2.promedio);

    es2.nacimiento.dia = 28;
    strcpy(es2.nacimiento.mes, "Agosto");
    es2.nacimiento.anio = 1996;

    printf("\nFecha de nacimiento: \nYo nací en el dia %i de %s del %i\n", 
           es2.nacimiento.dia, es2.nacimiento.mes, es2.nacimiento.anio);

    
    return 0;
    
}


#include <stdio.h>
#include <string.h>


struct Motor{
    int cilindraje;
    int caballosFuerza;
};

struct Carro{
    char marca[20];
    char modelo[20];
    int precio;
    struct Motor mot;
};




int main(){

    struct Motor motor = {1500, 110};
    struct Carro car = {"Chevrolet", "Montana", 1500000, motor};

    printf("Marca: %s\nModelo: %s\nPrecio: %d\n", 
           car.marca, car.modelo, car.precio);

    printf("\nCilindraje: %d\nCaballos de fuerza: %d\n", 
           car.mot.cilindraje, car.mot.caballosFuerza);
    
    return 0;
    
}







// EJERCICIO EXTRA

#include <stdio.h>
#include <string.h>


struct Fecha{
    short dia;
    char mes[10];
    int anio;
};

struct Direccion{
    char ciudad[20];
    char barrio[20];
    char numeroCasa[20];
};

struct Paciente{
    char nombre[20];
    short edad;
    float peso;
    struct Fecha arrival;
    struct Direccion dir;  
};


void mostrarPaciente(struct Paciente p){    
    printf("Nombre: %s\nEdad: %hd\nPeso: %.1f\n", p.nombre, p.edad, p.peso);
}




int main(){
    printf("PRIMER PACIENTE:\n");
    struct Fecha date = {23, "Mayo", 2018};
    struct Direccion direct = {"Bogotá", "Roma", "Calle 57A sur"};
    struct Paciente p = {"Samuel", 24, 75.2, date, direct};
    mostrarPaciente(p);
    
    printf("\nFecha de ingreso: %hd / %s / %i\n", 
           p.arrival.dia, p.arrival.mes, p.arrival.anio);


    printf("\nDireccion:\nCiudad: %s\nBarrio: %s\nNumero-Casa: %s\n",
           p.dir.ciudad, p.dir.barrio, p.dir.numeroCasa);

    printf("======================================================\n");

    // copia a otra estructura y modificacion

    printf("\nSEGUNDO PACIENTE:\n");
    struct Paciente p2;
    p2 = p;
    strcpy(p2.nombre, "liliana");
    p2.edad = 34;
    mostrarPaciente(p2);

    
    strcpy(p2.arrival.mes, "Julio");
    printf("\nFecha de ingreso: %hd / %s / %i\n", 
           p2.arrival.dia, p2.arrival.mes, p2.arrival.anio);


    strcpy(p2.dir.barrio, "Laureles");
    strcpy(p2.dir.numeroCasa, "Cra 79B norte");
    printf("\nDireccion:\nCiudad: %s\nBarrio: %s\nNumero-Casa: %s\n",
           p2.dir.ciudad, p2.dir.barrio, p2.dir.numeroCasa);

    printf("======================================================\n");

    
    return 0;
    
}



// estructuras y punteros C


#include <stdio.h>
#include <string.h>



struct Alumno{
    char nombre_alumno[20];
    int edad;
};


///////////////////////////////////////////////////////////////////////
struct Direccion{
    char ciudad[20];
};


struct Persona{
    char nombre_Persona[20];
    struct Direccion dir;
};


///////////////////////////////////////////////////////////////////////

void ejecutar(struct Alumno alum){
    printf("Nombre: %s\nEdad: %i\n", alum.nombre_alumno, alum.edad);
}



void Person(struct Persona *ptr){
    printf("\nNombre: %s\n", ptr -> nombre_Persona);
    printf("Ciudad: %s", ptr->dir.ciudad);
}




int main(){

    // primer ejercicio
    struct Alumno alum = {"Steven", 23};
    ejecutar(alum);


    // segundo ejercicio
    struct Direccion direct = {"Bogota"};
    struct Persona per = {"Fabio", direct};
    Person(&per);

    
    return 0;
}





// union

#include <stdio.h>
#include <string.h>

union Dato{
    int numero;
    float decimal;
    char *texto;
};


int main(){

    union Dato Dt;
    union Dato *ptr = &Dt;
    ptr -> numero = 34;
    printf("El numero es: %d\n", ptr -> numero);
    Dt.texto = "Aprendiendo C";
    printf("La letra es: %s\n", Dt.texto);
    return 0;
         
}





#include <stdio.h>
#include <string.h>


union Motor{
    int caballos;
    float litros;
};


struct Vehiculo{
    char marca[20];
    union Motor motor;
};


int main(){
    struct Vehiculo veh = {"Nissan"};
    printf("La marca del carro es: %s\n", veh.marca);
    veh.motor.litros = 3.5;
    printf("Numero de litros: %.1f", veh.motor.litros);
    return 0;
}







// typedef


#include <stdio.h>
#include <string.h>


typedef struct{
    char marca[20];
    char modelo[20];
    float velocidad;
} Vehiculo;




int main(){

    Vehiculo veh = {"Nissan", "Versa", 54.5};
    Vehiculo *ptr = &veh;

    printf("Marca: %s\nModelo: %s\nVelocidad: %.1f\n", 
           ptr->marca, ptr->modelo, ptr->velocidad);    

    return 0;
     
    
}








#include <stdio.h>
#include <string.h>

typedef union{
    float precio;
    int cantidad;
} Info;


typedef struct{
    char nombre[20];
    Info show;
} Producto;



int main(){
    Producto prod = {"Cerveza"};
    prod.show.precio = 3.12;
    printf("El producto es: %s\n", prod.nombre);
    printf("El resultado es: %.2f\n", prod.show.precio);

    // sobrescribimos
    prod.show.cantidad = 6;
    printf("\nGuardamos la cantidad!\n");
    printf("Cantidad: %i\n", prod.show.cantidad);

    // Destruimos el precio
    printf("\nEl precio destruido es: %.2f", prod.show.precio);
    return 0;
}








#include <stdio.h>

typedef struct {
    char nombre[20];
    int edad;
} Persona;

int main() {

    Persona personas[1];

    // Datos persona 1
    printf("Ingrese nombre: ");
    scanf("%s", personas[0].nombre);

    printf("Ingrese edad: ");
    scanf("%d", &personas[0].edad);


    // Mostrar datos
    printf("\n--- DATOS ---\n");

    printf("%s - %d\n",
           personas[0].nombre,
           personas[0].edad);


    return 0;
}

*/
