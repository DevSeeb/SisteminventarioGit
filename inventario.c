//Sistema de inventario
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Equipo{

    int codigo;
    char nombre[50];
    char marca[50];
    float precio;
    char estado[30];
};

struct Equipo *equipos = NULL;

int totalequipos = 0;

void registrarequipo();
void mostrarequipos();
void modificarequipo();
void eliminarequipo();

int buscarequipo(int codigo);

int main(){

    int opcion;
    int valido;

    do{

        printf("\n***---MENU PRINCIPAL---***\n");
        printf("1. Registrar equipo\n");
        printf("2. Mostrar equipos registrados\n");
        printf("3. Modificar equipo\n");
        printf("4. Eliminar equipo\n");
        printf("5. Salir\n");
        printf("Seleccione una opcion: ");

        valido = scanf("%d", &opcion);

        while(getchar() != '\n');

        if(valido != 1){

            printf("\nSolo se permiten numeros.\n");
            opcion = 0;
        }

        switch(opcion){

            case 1:

                registrarequipo();
                break;

            case 2:

                mostrarequipos();
                break;

            case 3:

                modificarequipo();
                break;

            case 4:

                eliminarequipo();
                break;

            case 5:

                printf("\nPrograma finalizado.\n");
                break;

            default:

                printf("\nOpcion invalida.\n");
        }

    }while(opcion != 5);

    free(equipos);

    return 0;
}

void registrarequipo(){

    int codigo;
    int valido;
    float precio;

    equipos = realloc(equipos, (totalequipos + 1) * sizeof(struct Equipo));

    if(equipos == NULL){

        printf("\nError de memoria.\n");
        return;
    }

    printf("\n***---REGISTRAR EQUIPO---***\n");

    do{

        printf("Ingrese el codigo del equipo: ");
        valido = scanf("%d", &codigo);

        while(getchar() != '\n');

        if(valido != 1){

            printf("Solo se permiten numeros.\n");
            codigo = -1;
        }

        else if(codigo <= 0){

            printf("El codigo debe ser mayor que 0.\n");
        }

        else if(buscarequipo(codigo) != -1){

            printf("Ese codigo ya existe.\n");
            codigo = -1;
        }

    }while(codigo <= 0);

    equipos[totalequipos].codigo = codigo;

    do{

        printf("Ingrese el nombre del equipo: ");
        fgets(equipos[totalequipos].nombre, sizeof(equipos[totalequipos].nombre), stdin);

        equipos[totalequipos].nombre[strcspn(equipos[totalequipos].nombre, "\n")] = '\0';

        if(strlen(equipos[totalequipos].nombre) == 0){

            printf("El nombre no puede estar vacio.\n");
        }

    }while(strlen(equipos[totalequipos].nombre) == 0);

    do{

        printf("Ingrese la marca del equipo: ");
        fgets(equipos[totalequipos].marca, sizeof(equipos[totalequipos].marca), stdin);

        equipos[totalequipos].marca[strcspn(equipos[totalequipos].marca, "\n")] = '\0';

        if(strlen(equipos[totalequipos].marca) == 0){

            printf("La marca no puede estar vacia.\n");
        }

    }while(strlen(equipos[totalequipos].marca) == 0);

    do{

        printf("Ingrese el precio del equipo Q.: ");
        valido = scanf("%f", &precio);

        while(getchar() != '\n');

        if(valido != 1){

            printf("Solo se permiten numeros.\n");
            precio = -1;
        }

        else if(precio <= 0){

            printf("El precio debe ser mayor que 0.\n");
        }

    }while(precio <= 0);

    equipos[totalequipos].precio = precio;

    do{

        printf("Ingrese el estado del equipo: ");
        fgets(equipos[totalequipos].estado, sizeof(equipos[totalequipos].estado), stdin);

        equipos[totalequipos].estado[strcspn(equipos[totalequipos].estado, "\n")] = '\0';

        if(strlen(equipos[totalequipos].estado) == 0){

            printf("El estado no puede estar vacio.\n");
        }

    }while(strlen(equipos[totalequipos].estado) == 0);

    totalequipos++;

    printf("\nEquipo registrado correctamente.\n");
}

void mostrarequipos(){

    if(totalequipos == 0){

        printf("\nNo hay equipos registrados.\n");
        return;
    }

    printf("\n***---EQUIPOS REGISTRADOS---***\n");

    for(int i = 0; i < totalequipos; i++){

        printf("\nEquipo #%d\n", i + 1);

        printf("Codigo: %d\n", equipos[i].codigo);

        printf("Nombre: %s\n", equipos[i].nombre);

        printf("Marca: %s\n", equipos[i].marca);

        printf("Precio: Q%.2f\n", equipos[i].precio);

        printf("Estado: %s\n", equipos[i].estado);
    }
}

void modificarequipo(){

    int codigo;
    int posicion;
    int valido;
    float precio;

    printf("\nIngrese el codigo del equipo que desea modificar: ");

    valido = scanf("%d", &codigo);

    while(getchar() != '\n');

    if(valido != 1){

        printf("\nSolo se permiten numeros.\n");
        return;
    }

    posicion = buscarequipo(codigo);

    if(posicion == -1){

        printf("\nEquipo no encontrado.\n");
        return;
    }

    printf("\n***---MODIFICAR EQUIPO---***\n");

    do{

        printf("Ingrese el nuevo nombre del equipo: ");
        fgets(equipos[posicion].nombre, sizeof(equipos[posicion].nombre), stdin);

        equipos[posicion].nombre[strcspn(equipos[posicion].nombre, "\n")] = '\0';

        if(strlen(equipos[posicion].nombre) == 0){

            printf("El nombre no puede estar vacio.\n");
        }

    }while(strlen(equipos[posicion].nombre) == 0);

    do{

        printf("Ingrese la nueva marca del equipo: ");
        fgets(equipos[posicion].marca, sizeof(equipos[posicion].marca), stdin);

        equipos[posicion].marca[strcspn(equipos[posicion].marca, "\n")] = '\0';

        if(strlen(equipos[posicion].marca) == 0){

            printf("La marca no puede estar vacia.\n");
        }

    }while(strlen(equipos[posicion].marca) == 0);

    do{

        printf("Ingrese el nuevo precio del equipo Q.: ");
        valido = scanf("%f", &precio);

        while(getchar() != '\n');

        if(valido != 1){

            printf("Solo se permiten numeros.\n");
            precio = -1;
        }

        else if(precio <= 0){

            printf("El precio debe ser mayor que 0.\n");
        }

    }while(precio <= 0);

    equipos[posicion].precio = precio;

    do{

        printf("Ingrese el nuevo estado del equipo: ");
        fgets(equipos[posicion].estado, sizeof(equipos[posicion].estado), stdin);

        equipos[posicion].estado[strcspn(equipos[posicion].estado, "\n")] = '\0';

        if(strlen(equipos[posicion].estado) == 0){

            printf("El estado no puede estar vacio.\n");
        }

    }while(strlen(equipos[posicion].estado) == 0);

    printf("\nEquipo modificado correctamente.\n");
}

void eliminarequipo(){

    int codigo;
    int posicion;
    int valido;

    printf("\nIngrese el codigo del equipo que desea eliminar: ");

    valido = scanf("%d", &codigo);

    while(getchar() != '\n');

    if(valido != 1){

        printf("\nSolo se permiten numeros.\n");
        return;
    }

    posicion = buscarequipo(codigo);

    if(posicion == -1){

        printf("\nEquipo no encontrado.\n");
        return;
    }

    for(int i = posicion; i < totalequipos - 1; i++){

        equipos[i] = equipos[i + 1];
    }

    totalequipos--;

    equipos = realloc(equipos, totalequipos * sizeof(struct Equipo));

    printf("\nEquipo eliminado correctamente.\n");
}

int buscarequipo(int codigo){

    for(int i = 0; i < totalequipos; i++){

        if(equipos[i].codigo == codigo){

            return i;
        }
    }

    return -1;
}