#include <stdio.h>
#include "practica_calculadora.h"

int main() {
    //PASO 1:Declaro variables e inicializo la estructura
    Calculadora calc;
    int id = 501;
    int maximo = 4;
    int estado;
    int opcion;
    double numero_1, numero_2; //no olvidar que eran double
    double resultado;

    // Inicializo la calculadora y compruebo el estado con if
    estado = iniciar_calculadora(&calc, id, maximo); //los parametros son los mismo que en la funcion en el .h, pero el primero es la direccion de memoria de la estructura, por eso el &
    if (estado != EXITO) {
        printf("Error al iniciar la calculadora: %d\n", estado);
        return estado;
    }

    //BUCLE PRINCIPAL DEL PROGRAMA: PASOS 2 y 3.
    do{
        // --- PASO 2: Mostrar menú y pedir datos ---
        printf("\nMenu de opciones:\n");
        printf("1. Sumar\n");
        printf("2. Restar\n");
        printf("3. Multiplicar\n");
        printf("4. Dividir\n");
        printf("5. Salir\n");
        printf("Ingrese una opcion: ");
        scanf("%d", &opcion);

        // --- PASO 3: Evaluar opción elegida, llamar a las funciones e imprimir el resultado o error ---
        if (opcion >= 1 && opcion <= 4) {
            printf("Ingrese el primer numero: ");
            scanf("%lf", &numero_1);
            printf("Ingrese el segundo numero: ");
            scanf("%lf", &numero_2);

            switch (opcion) {
                case 1:
                    estado = sumar(&calc, numero_1, numero_2, &resultado);
                    break;
                case 2:
                    estado = restar(&calc, numero_1, numero_2, &resultado);
                    break;
                case 3:
                    estado = multiplicar(&calc, numero_1, numero_2, &resultado);
                    break;
                case 4:
                    estado = dividir(&calc, numero_1, numero_2, &resultado);
                    break;
            }

            if (estado == EXITO) {
                printf("Resultado: %.2f\n", resultado);
            } else if (estado == ERROR_DIVISION) {
                printf("Error, no se puede dividir por cero.\n");
            }else if(estado == ERROR_HISTORIAL_LLENO){
                printf("Error, el historial esta lleno (maximo %d).\n", calc.maximo);
            } else if(estado == PUNTERO_NULO) {
                printf("Error, puntero nulo.\n");
            }

        } else if (opcion != 5) {
            printf("Opcion invalida.\n");
        }

    } while (opcion != 5); //fin del bucle do while

    //PASO 4: Libero memoria antes de salir
    liberar_memoria(&calc);
    return EXITO;
}