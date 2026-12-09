/* 
* EXAMEN RECUPERATORIO - PARCIAL N° 1 - CÁTEDRA TÉCNICAS DE DESARROLLO
* Código Monolítico Base para Refactorizar
* 
* ATENCIÓN ALUMNOS:
* Este código presenta múltiples violaciones a las buenas prácticas,
* estándares de programación de la cátedra, problemas de diseño y
* manejo inseguro de memoria/errores.
* 
* TAREA: Refactorizar y modularizar este código cumpliendo con la consigna dada.
*/

#include <stdio.h>
#include <stdlib.h>

// Estructura declarada directamente en el archivo principal
struct Calc {
	int id;
	double* hist;
	int cant;
	int max;
};

void EjecutarOperacion(struct Calc* c, int op, double a, double b) {
	if (op == 1) { 
		c->id = (int)a;
		c->cant = 0;
		c->max = (int)b;
		c->hist = (double*)malloc(c->max * sizeof(double));
		if (c->hist == NULL) {
			printf("Error fatal de memoria!\n");
			exit(1);
		}
		printf("Calculadora %d iniciada.\n", c->id);
	}
	else if (op == 2) { 
		if (c->cant < c->max) {
			double res = a + b;
			c->hist[c->cant] = res;
			c->cant++;
			printf("Resultado suma: %.2f\n", res);
		} else {
			printf("Error: Historial lleno!\n");
		}
	}
	else if (op == 3) { 
		if (c->cant < c->max) {
			double res = a - b;
			c->hist[c->cant] = res;
			c->cant++;
			printf("Resultado resta: %.2f\n", res);
		} else {
			printf("Error: Historial lleno!\n");
		}
	}
	else if (op == 4) { 
		if (c->cant < c->max) {
			double res = a * b;
			c->hist[c->cant] = res;
			c->cant++;
			printf("Resultado multiplicacion: %.2f\n", res);
		} else {
			printf("Error: Historial lleno!\n");
		}
	}
	else if (op == 5) { 
		if (c->cant < c->max) {
			double res = a / b;
			c->hist[c->cant] = res;
			c->cant++;
			printf("Resultado division: %.2f\n", res);
		} else {
			printf("Error: Historial lleno!\n");
		}
	}
}

int main() {
	struct Calc c1;
	int opcion = 0;
	double num1 = 0, num2 = 0;
	
	EjecutarOperacion(&c1, 1, 501, 4);
	
	do {
		printf("\n=== CALCULADORA #%d (Operaciones: %d/%d) ===\n", c1.id, c1.cant, c1.max);
		printf("1. Sumar\n");
		printf("2. Restar\n");
		printf("3. Multiplicar\n");
		printf("4. Dividir\n");
		printf("0. Salir\n");
		printf("Elija una opcion: ");
		scanf("%d", &opcion);
		
		if (opcion >= 1 && opcion <= 4) {
			printf("Ingrese primer numero: ");
			scanf("%lf", &num1);
			printf("Ingrese segundo numero: ");
			scanf("%lf", &num2);
			
			EjecutarOperacion(&c1, opcion + 1, num1, num2);
		} else if (opcion != 0) {
			printf("Opcion invalida.\n");
		}
		
	} while (opcion != 0);
	
	return 0;
}
