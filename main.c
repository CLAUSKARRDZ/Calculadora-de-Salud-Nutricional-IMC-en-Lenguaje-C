/* =========================================================================
   EVIDENCIA DE APRENDIZAJE - UNIDAD 3
   PROGRAMA: Calculadora de Salud Nutricional (IMC)
   ========================================================================= */

#include <stdio.h>
#include <stdlib.h>

int main() {
    // Variables del sistema
    float peso = 0.0;
    float estatura = 0.0;
    float imc = 0.0;

    // IMPRESIÓN DE DATOS OFICIALES EN PANTALLA
    printf("====================================================\n");
    printf("          EVIDENCIA DE APRENDIZAJE - UNIDAD 3       \n");
    printf("====================================================\n");
    printf(" ESTUDIANTE: CLAUDIA KARINA CONTRERAS RODRIGUEZ\n");
    printf(" MATRICULA:  ES251111124\n");
    printf(" GRUPO:      DS-DIIS-2601-B2-001\n");
    printf("====================================================\n\n");

    printf("====================================================\n");
    printf("       CALCULADORA DE SALUD NUTRICIONAL (IMC)       \n");
    printf("====================================================\n\n");

    // Entrada de datos
    printf("Por favor, introduzca el peso en kilogramos (kg): ");
    if (scanf("%f", &peso) != 1 || peso <= 0) {
        printf("\n[ERROR]: El peso ingresado no es valido.\n");
        return 1;
    }

    printf("Por favor, introduzca la estatura en metros (m): ");
    if (scanf("%f", &estatura) != 1 || estatura <= 0) {
        printf("\n[ERROR]: La estatura ingresada no es valida.\n");
        return 1;
    }

    // Procesamiento del cálculo del IMC
    imc = peso / (estatura * estatura);

    printf("\n====================================================\n");
    printf("                     RESULTADOS                     \n");
    printf("====================================================\n");
    
    // Muestra el valor final formateado a dos decimales
    printf("Su Indice de Masa Corporal (IMC) es: %.2f\n", imc);

    // Evaluación por condicionales (Estándares OMS)
    if (imc < 18.5) {
        printf("Categoria: Bajo peso\n");
        printf("----------------------------------------------------\n");
        printf("[ALERTA]: Riesgo para la salud detectado. Se recomienda consultar a un especialista.\n");
    } 
    else if (imc >= 18.5 && imc <= 24.9) {
        printf("Categoria: Peso normal\n");
        printf("----------------------------------------------------\n");
        printf("Su estado nutricional se encuentra dentro de los rangos saludables.\n");
    } 
    else if (imc >= 25.0 && imc <= 29.9) {
        printf("Categoria: Sobrepeso\n");
        printf("----------------------------------------------------\n");
        printf("[ALERTA]: Riesgo para la salud detectado. Se recomienda mejorar habitos alimenticios.\n");
    } 
    else { // imc >= 30.0
        printf("Categoria: Obesidad\n");
        printf("----------------------------------------------------\n");
        printf("[ALERTA]: Riesgo elevado para la salud. Requiere valoracion medica integral.\n");
    }

    printf("====================================================\n");

    return 0;
}