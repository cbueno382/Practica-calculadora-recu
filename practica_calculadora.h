#ifndef PRACTICA_CALCULADORA_H
#define PRACTICA_CALCULADORA_H

//codigos de retorno:
#define EXITO 0
#define PUNTERO_NULO -1
#define ERROR_MEMORIA -2
#define ERROR_HISTORIAL_LLENO -3
#define ERROR_DIVISION -4

//estructura
typedef struct {
	int id;
	double* historial;
	int cantidad;
	int maximo;
} Calculadora;

// Declaración de funciones:
//Cliclo de vida de la calculadora
int iniciar_calculadora(Calculadora* calc, int id, int maximo);
void liberar_memoria(Calculadora* calc); //acá uso void porque no necesito retornar nada, solo liberar memoria

//Operaciones
int sumar(Calculadora* calc, double numero_1, double numero_2, double* resultado);
int restar(Calculadora* calc, double numero_1, double numero_2, double* resultado);
int multiplicar(Calculadora* calc, double numero_1, double numero_2, double* resultado);
int dividir(Calculadora* calc, double numero_1, double numero_2, double* resultado);

#endif  // PRACTICA_CALCULADORA_H