#include "practica_calculadora.h"
#include <stdlib.h>

//funciones de ciclo de vida de la calculadora:
int iniciar_calculadora(Calculadora* calc, int id, int maximo) {
    //1.Clausulas de guarda
    if (calc == NULL) {
        return PUNTERO_NULO;
    }
    if (maximo <= 0) {
        return ERROR_MEMORIA;
    }
    //2.Pido memoria para el historial
    calc->historial = (double*)malloc(maximo * sizeof(double));
    if (calc->historial == NULL) {
        return ERROR_MEMORIA;
    }

    //3.Inicializo los campos de la estructura
    calc->id = id;
    calc->cantidad = 0;
    calc->maximo = maximo;
    return EXITO;   
}

void liberar_memoria(Calculadora* calc) {
    if (calc != NULL && calc->historial != NULL) {
        free(calc->historial);
        calc->historial = NULL; // Evitar puntero colgante
    }
}

//funciones de operaciones:
int sumar(Calculadora* calc, double numero_1, double numero_2, double* resultado) {
	// Clausulas de guarda
    if (calc == NULL || resultado == NULL) {
        return PUNTERO_NULO;
    }
    if (calc->cantidad >= calc->maximo) {
        return ERROR_HISTORIAL_LLENO;
    }
    //Calculo y registro en el historial
    *resultado = numero_1 + numero_2;
    calc->historial[calc->cantidad] = *resultado;
    calc->cantidad++;

	return EXITO;
}

int restar(Calculadora* calc, double numero_1, double numero_2, double* resultado) {
	// Clausulas de guarda
    if (calc == NULL || resultado == NULL) {
        return PUNTERO_NULO;
    }
    if (calc->cantidad >= calc->maximo) {
        return ERROR_HISTORIAL_LLENO;
    }
    //Calculo y registro en el historial
    *resultado = numero_1 - numero_2;
    calc->historial[calc->cantidad] = *resultado;
    calc->cantidad++;
	return EXITO;
}

int multiplicar(Calculadora* calc, double numero_1, double numero_2, double* resultado) {
	// Clausulas de guarda
    if (calc == NULL || resultado == NULL) {
        return PUNTERO_NULO;
    }
    if (calc->cantidad >= calc->maximo) {
        return ERROR_HISTORIAL_LLENO;
    }
    //Calculo y registro en el historial
    *resultado = numero_1 * numero_2;
    calc->historial[calc->cantidad] = *resultado;
    calc->cantidad++;
	
	return EXITO;
}

int dividir(Calculadora* calc, double numero_1, double numero_2, double* resultado) {
	// Clausulas de guarda
    if (calc == NULL || resultado == NULL) {
        return PUNTERO_NULO;
    }
    if (calc->cantidad >= calc->maximo) {
        return ERROR_HISTORIAL_LLENO;
    }
    if (numero_2 == 0) {
        return ERROR_DIVISION;
    }
    //Calculo y registro en el historial
    *resultado = numero_1 / numero_2;
    calc->historial[calc->cantidad] = *resultado;
    calc->cantidad++;

	return EXITO;
}
