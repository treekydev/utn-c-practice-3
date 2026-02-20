#include <stdio.h>
#include <stdlib.h>

void ejercicio1();
void ejercicio2();
void ejercicio3();
void ejercicio4();
void ejercicio5();

// Trabajo practico numero 3
// Estructuras selectivas compuestas
int main() {
    ejercicio5();
    return 0;
}

void ejercicio1() {
    // Desarrolle un algoritmo que lea 2 números enteros; si son iguales que los multiplique, si el
    // primero es mayor que el segundo que los reste y si no que los sume

    int numero1 = 0;
    int numero2 = 0;
    int resultadoOperacion = 0;

    printf("Calculadora Condicional\n\n");

    printf("Ingresa un numero: ");
    fflush(stdin);
    scanf("%d", &numero1);

    printf("Ingresa otro numero: ");
    fflush(stdin);
    scanf("%d", &numero2);

    printf("=====================================================\n");
    if (numero1 == numero2) {
        printf("Se realizara una operacion de multiplicacion: \n\n");
        resultadoOperacion = numero1 * numero2;
    } else if (numero1 > numero2) {
        printf("Se realizara una operacion de resta: \n\n");
        resultadoOperacion = numero1 - numero2;
    } else {
        printf("Se realizara una operacion de suma: \n\n");
        resultadoOperacion = numero2 + numero1;
    }

    printf("Resultado: %d \n", resultadoOperacion);
}

void ejercicio2() {
    /**
        Determinar si un alumno desaprueba, aprueba o promociona una materia, sabiendo que
        desaprobará si su promedio de tres calificaciones (valores enteros de 1 a 10) es menor a 6. Si es
        igual o mayor a 6 pero menor a 8 aprueba la materia. Y si es igual o mayor a 8 promociona la
        materia.
    */
    int nota1 = 0;
    int nota2 = 0;
    int nota3 = 0;
    float promedio = 0;
    const int NOTA_DE_APROBACION = 6;
    const int NOTA_DE_PROMOCION = 8;

    printf("Ingrese las notas de la materia de su eleccion para saber si Desaprueba, Aprueba o Promociona la misma.\n\n");

    printf("Ingrese la primer nota: ");
    fflush(stdin);
    scanf("%d", &nota1);

    printf("Ingrese la segunda nota: ");
    fflush(stdin);
    scanf("%d", &nota2);

    printf("Ingrese la tercer nota: ");
    fflush(stdin);
    scanf("%d", &nota3);

    promedio = (float)(nota1 + nota2 + nota3) / 3;

    printf("La nota final es: %.2f\n\n", promedio);

    if (promedio < NOTA_DE_APROBACION) {
        printf("Ha DESAPROBADO la materia.\n");
    } else if (promedio < NOTA_DE_PROMOCION) {
        printf("Ha APROBADO la materia.\n");
    } else {
        printf("Ha PROMOCIONADO la materia");
    }

}

void ejercicio3() {
    // Desarrolle un algoritmo en el que se almacenen 3 números distintos leídos por teclado y nos
    // indique cuál de los tres es el mayor.

    int numero1 = 0;
    int numero2 = 0;
    int numero3 = 0;
    int mayor = 0;

    printf("SELECCION DEL MAYOR NUMERO\n\n");
    printf("Ingrese un numero: ");

    fflush(stdin);
    scanf("%d", &numero1);

    printf("Ingrese otro numero: ");
    fflush(stdin);
    scanf("%d", &numero2);

    printf("Ingrese un ultimo numero: ");
    fflush(stdin);
    scanf("%d", &numero3);

    if (numero1 > numero2 && numero1 > numero3) {
        mayor = numero1;
    } else if (numero2 > numero1 && numero2 > numero3) {
        mayor = numero2;
    } else {
        mayor = numero3;
    }

    printf("El mayor numero ingresado es: %d\n", mayor);
}

void ejercicio4() {
    int numero = 0;
    printf("Ingrese un numero entero: ");
    scanf("%d", &numero);

    if (numero % 2 == 0 && numero > 10) {
        printf("\nEl numero es par y mayor a 10\n");
    } else if (numero >=5 && numero <= 10 || numero % 2 != 0) {
        printf("\nEl numero esta entre 5 y 10 o es IMPAR\n");
    } else {
        printf("\nEl numero es menor a 5\n");
    }
}

void ejercicio5() {
    float numero1 = 0;
    float numero2 = 0;
    float resultado = 0;
    int operacion = 0;

    printf("__CALCULADORA DE CONSOLA__\n\n");

    printf("Ingrese un numero: ");
    fflush(stdin);
    scanf("%f", &numero1);

    printf("Ingrese otro numero: ");
    fflush(stdin);
    scanf("%f", &numero2);

    printf("[1] - Suma\n");
    printf("[2] - Resta\n");
    printf("[3] - Multiplicacion\n");
    printf("[4] - Division\n\n");

    printf("Ingrese el numero correspondiente a la operacion que desea realizar para los numeros %.2f y %.2f\n", numero1, numero2);
    printf("Operacion: ");

    fflush(stdin);
    scanf("%d", &operacion);

    switch (operacion) {
        case 1:
            resultado = numero1 + numero2;
            break;
        case 2:
            resultado = numero1 - numero2;
            break;
        case 3:
            resultado = numero1 * numero2;
            break;
        case 4:
            resultado = numero1 / numero2;
        default:
            printf("ERROR: OPERACION NO PERMITIDA, NO SE ENCUENTRA OPERACION PARA LA OPCION ELEGIDA\n");
    }

    printf("El resultado de la operacion es: %.2f\n", resultado);
}
