#include <stdio.h>
#include <math.h>

float f_x1(float x) {
    return 2 * x - cos(x);
}

float derivada_f_x1(float x) {
    return 2 + sin(x);
}

float f_x2(float x) {
    return exp(x) + 0.5 * x;
}

float derivada_f_x2(float x) {
    return exp(x) + 0.5;
}

float f_x3(float x) {
    return 5 * pow(x, 4) - sin(x);
}

float derivada_f_x3(float x) {
    return 20 * pow(x, 3) - cos(x);
}

float newtonraphson1(float x0, float precisao) {
    float x1, x1_anterior;
    int iteracoes = 0;

    printf("i, xi, xi+1, precisao\n");
    do {
        x1_anterior = x0;
        x1 = x0 - f_x1(x0) / derivada_f_x1(x0);
        x0 = x1;
        iteracoes++;
        printf("%d, %f, %f, %f\n", iteracoes, x1_anterior, x1, fabs(x1 - x1_anterior));
    } while (fabs(x1 - x1_anterior) > precisao && iteracoes < 10);

    return x1;
}

float newtonraphson2(float x0, float precisao) {
    float x1, x1_anterior;
    int iteracoes = 0;

    printf("i, xi, xi+1, precisao\n");
    do {
        x1_anterior = x0;
        x1 = x0 - f_x2(x0) / derivada_f_x2(x0);
        x0 = x1;
        iteracoes++;
        printf("%d, %f, %f, %f\n", iteracoes, x1_anterior, x1, fabs(x1 - x1_anterior));
    } while (fabs(x1 - x1_anterior) > precisao && iteracoes < 10);

    return x1;
}

float newtonraphson3(float x0, float precisao) {
    float x1, x1_anterior;
    int iteracoes = 0;

    printf("i, xi, xi+1, precisao\n");
    do {
        x1_anterior = x0;
        x1 = x0 - f_x3(x0) / derivada_f_x3(x0);
        x0 = x1;
        iteracoes++;
        printf("%d, %f, %f, %f\n", iteracoes, x1_anterior, x1, fabs(x1 - x1_anterior));
    } while (fabs(x1 - x1_anterior) > precisao && iteracoes < 10);

    return x1;
}

int main() {
    int opcao;
    float x0, precisao;

    printf("Escolha a função para encontrar a raiz pelo método de Newton-Raphson:\n");
    printf("1. f(x) = 2x - cos(x)\n");
    printf("2. f(x) = e^x + 0.5x\n");
    printf("3. f(x) = 5x^4 - sin(x)\n");
    printf("Opção: ");
    scanf("%d", &opcao);

    printf("Entre com o valor inicial x0 e a precisao: ");
    scanf("%f %f", &x0, &precisao);

    switch (opcao) {
        case 1:
            printf("Raiz aproximada: %f\n", newtonraphson1(x0, precisao));
            break;
        case 2:
            printf("Raiz aproximada: %f\n", newtonraphson2(x0, precisao));
            break;
        case 3:
            printf("Raiz aproximada: %f\n", newtonraphson3(x0, precisao));
            break;
        default:
            printf("Opção inválida!\n");
            break;
    }

    return 0;
}