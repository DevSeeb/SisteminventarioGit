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