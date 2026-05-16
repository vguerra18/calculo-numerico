#include <stdio.h>
#include <math.h>

float raizfunc1(float xa, float xb, float precisao) {
    float fxa_intervalo = pow(xa, 3) - pow(xa, 2) - 1;
    float fxb_intervalo = pow(xb, 3) - pow(xb, 2) - 1;

    if ((fxa_intervalo * fxb_intervalo) < 0) {
        printf("Existe pelo menos uma raiz dentro desse intervalo\n");
    } else {
        printf("Pode nao existir uma raiz dentro desse intervalo, por favor altere o intervalo:\n");
        printf("OBS: intervalo valido = f(a)*f(b) < 0\n");
    }

    float numintr = (log(xb - xa) - log(precisao)) / log(2);
    printf("Numero de iteracoes: %.2f\n\n", numintr);

    return numintr;
}

float raizfunc2(float xa, float xb, float precisao) {
    float fxa_intervalo = exp(-xa) * (xa - 0.5);
    float fxb_intervalo = exp(-xb) * (xb - 0.5);

    if ((fxa_intervalo * fxb_intervalo) < 0) {
        printf("Existe ao menos uma raiz dentro desse intervalo\n");
    } else {
        printf("Pode nao existir uma raiz dentro desse intervalo, por favor altere o intervalo:\n");
        printf("OBS: intervalo valido = f(a)*f(b) < 0\n");
    }

    float numintr = (log(xb - xa) - log(precisao)) / log(2);
    printf("Numero de iteracoes: %.2f\n\n", numintr);

    return numintr;
}

float raizfunc3(float xa, float xb, float precisao) {
    float fxa_intervalo = pow(xa, 2) - xa + sin(5 * xa);
    float fxb_intervalo = pow(xb, 2) - xb + sin(5 * xb);

    if ((fxa_intervalo * fxb_intervalo) < 0) {
        printf("Existe pelo menos uma raiz dentro desse intervalo\n");
    } else {
        printf("Pode nao existir uma raiz dentro desse intervalo, por favor altere o intervalo:\n");
        printf("OBS: intervalo valido = f(a)*f(b) < 0\n");
    }

    float numintr = (log(xb - xa) - log(precisao)) / log(2);
    printf("Numero de iteracoes: %.2f\n\n", numintr);

    return numintr;
}

float raizfunc4(float xa, float xb, float precisao) {
    float fxa_intervalo = pow(xa, 2) + 1.95 * xa - 2.09;
    float fxb_intervalo = pow(xb, 2) + 1.95 * xb - 2.09;

    if ((fxa_intervalo * fxb_intervalo) < 0) {
        printf("Existe pelo menos uma raiz dentro desse intervalo\n");
    } else {
        printf("Pode nao existir uma raiz dentro desse intervalo, por favor altere o intervalo:\n");
        printf("OBS: intervalo valido = f(a)*f(b) < 0\n");
    }

    float numintr = (log(xb - xa) - log(precisao)) / log(2);
    printf("Numero de iteracoes: %.2f\n\n", numintr);

    return numintr;
}

float raizfunc5(float xa, float xb, float precisao) {
    float fxa_intervalo = xa - 3 - pow(xa, -exp(1));
    float fxb_intervalo = xb - 3 - pow(xb, -exp(1));

    if ((fxa_intervalo * fxb_intervalo) < 0) {
        printf("Existe pelo menos uma raiz dentro desse intervalo\n");
    } else {
        printf("Pode nao existir uma raiz dentro desse intervalo, por favor altere o intervalo:\n");
        printf("OBS: intervalo valido = f(a)*f(b) < 0\n");
    }

    float numintr = (log(xb - xa) - log(precisao)) / log(2);
    printf("Numero de iteracoes: %.2f\n\n", numintr);

    return numintr;
}

// Funções para calcular a dicotomia
float dicotomia1(float xa, float xb, float precisao) {
    float xc, xc_anterior, f_xa, f_xb, f_xc;
    int iteracoes = 0;

    xc_anterior = xb;
    xc = xa;

    printf("i, xa, xb, xc, f(xa), f(xb), f(xc), |xc - xc_anterior|, precisao\n");
    while (fabs(xc - xc_anterior) > precisao) {
        iteracoes++;
        xc_anterior = xc;
        xc = (xa + xb) / 2.0;

        // Calcular as funções
        f_xa = pow(xa, 3) - pow(xa, 2) - 1;
        f_xb = pow(xb, 3) - pow(xb, 2) - 1;
        f_xc = pow(xc, 3) - pow(xc, 2) - 1;

        printf("%d, %.5f, %.5f, %.5f, %.5f, %.5f, %.5f, %.5f, %.5f\n", iteracoes, xa, xb, xc, f_xa, f_xb, f_xc, fabs(xc - xc_anterior), precisao);

        if (f_xa * f_xc < 0.0) {
            xb = xc;
        } else {
            xa = xc;
        }
    }

    return xc;
}

float dicotomia2(float xa, float xb, float precisao) {
    float xc, xc_anterior, f_xa, f_xb, f_xc;
    int iteracoes = 0;

    xc_anterior = xb;
    xc = xa;

    printf("i, xa, xb, xc, f(xa), f(xb), f(xc), |xc - xc_anterior|, precisao\n");
    while (fabs(xc - xc_anterior) > precisao) {
        iteracoes++;
        xc_anterior = xc;
        xc = (xa + xb) / 2.0;

        f_xa = exp(-xa) * (xa - 0.5);
        f_xb = exp(-xb) * (xb - 0.5);
        f_xc = exp(-xc) * (xc - 0.5);

        printf("%d, %.5f, %.5f, %.5f, %.5f, %.5f, %.5f, %.5f, %.5f\n", iteracoes, xa, xb, xc, f_xa, f_xb, f_xc, fabs(xc - xc_anterior), precisao);

        if (f_xa * f_xc < 0.0) {
            xb = xc;
        } else {
            xa = xc;
        }
    }

    return xc;
}

float dicotomia3(float xa, float xb, float precisao) {
    float xc, xc_anterior, f_xa, f_xb, f_xc;
    int iteracoes = 0;

    xc_anterior = xb;
    xc = xa;

    printf("i, xa, xb, xc, f(xa), f(xb), f(xc), |xc - xc_anterior|, precisao\n");
    while (fabs(xc - xc_anterior) > precisao) {
        iteracoes++;
        xc_anterior = xc;
        xc = (xa + xb) / 2.0;

        f_xa = pow(xa, 2) - xa + sin(5 * xa);
        f_xb = pow(xb, 2) - xb + sin(5 * xb);
        f_xc = pow(xc, 2) - xc + sin(5 * xc);

        printf("%d, %.5f, %.5f, %.5f, %.5f, %.5f, %.5f, %.5f, %.5f\n", iteracoes, xa, xb, xc, f_xa, f_xb, f_xc, fabs(xc - xc_anterior), precisao);

        if (f_xa * f_xc < 0.0) {
            xb = xc;
        } else {
            xa = xc;
        }
    }

    return xc;
}

float dicotomia4(float xa, float xb, float precisao) {
    float xc, xc_anterior, f_xa, f_xb, f_xc;
    int iteracoes = 0;

    xc_anterior = xb;
    xc = xa;

    printf("i, xa, xb, xc, f(xa), f(xb), f(xc), |xc - xc_anterior|, precisao\n");
    while (fabs(xc - xc_anterior) > precisao) {
        iteracoes++;
        xc_anterior = xc;
        xc = (xa + xb) / 2.0;

        f_xa = pow(xa, 2) + 1.95 * xa - 2.09;
        f_xb = pow(xb, 2) + 1.95 * xb - 2.09;
        f_xc = pow(xc, 2) + 1.95 * xc - 2.09;

        printf("%d, %.5f, %.5f, %.5f, %.5f, %.5f, %.5f, %.5f, %.5f\n", iteracoes, xa, xb, xc, f_xa, f_xb, f_xc, fabs(xc - xc_anterior), precisao);

        if (f_xa * f_xc < 0.0) {
            xb = xc;
        } else {
            xa = xc;
        }
    }

    return xc;
}

float dicotomia5(float xa, float xb, float precisao) {
    float xc, xc_anterior, f_xa, f_xb, f_xc;
    int iteracoes = 0;

    xc_anterior = xb;
    xc = xa;

    printf("i, xa, xb, xc, f(xa), f(xb), f(xc), |xc - xc_anterior|, precisao\n");
    while (fabs(xc - xc_anterior) > precisao) {
        iteracoes++;
        xc_anterior = xc;
        xc = (xa + xb) / 2.0;

        f_xa = xa - 3 - pow(xa, -exp(1));
        f_xb = xb - 3 - pow(xb, -exp(1));
        f_xc = xc - 3 - pow(xc, -exp(1));

        printf("%d, %.5f, %.5f, %.5f, %.5f, %.5f, %.5f, %.5f, %.5f\n", iteracoes, xa, xb, xc, f_xa, f_xb, f_xc, fabs(xc - xc_anterior), precisao);

        if (f_xa * f_xc < 0.0) {
            xb = xc;
        } else {
            xa = xc;
        }
    }

    return xc;
}

int main() {
    int opcao;
    float xa, xb, precisao;

    printf("Escolha a função para encontrar a raiz:\n");
    printf("1. f(x) = x^3 - x^2 - 1\n");
    printf("2. f(x) = e^(-x) * (x - 0.5)\n");
    printf("3. f(x) = x^2 - x + sin(5x)\n");
    printf("4. f(x) = x^2 + 1.95x - 2.09\n");
    printf("5. f(x) = x - 3 - x^(-e)\n");
    printf("Opção: ");
    scanf("%d", &opcao);

    printf("Entre com os valores de xa, xb e precisao: ");
    scanf("%f %f %f", &xa, &xb, &precisao);

    switch (opcao) {
        case 1:
            raizfunc1(xa, xb, precisao);
            printf("Raiz aproximada: %.5f\n", dicotomia1(xa, xb, precisao));
            break;
        case 2:
            raizfunc2(xa, xb, precisao);
            printf("Raiz aproximada: %.5f\n", dicotomia2(xa, xb, precisao));
            break;
        case 3:
            raizfunc3(xa, xb, precisao);
            printf("Raiz aproximada: %.5f\n", dicotomia3(xa, xb, precisao));
            break;
        case 4:
            raizfunc4(xa, xb, precisao);
            printf("Raiz aproximada: %.5f\n", dicotomia4(xa, xb, precisao));
            break;
        case 5:
            raizfunc5(xa, xb, precisao);
            printf("Raiz aproximada: %.5f\n", dicotomia5(xa, xb, precisao));
            break;
        default:
            printf("Opção inválida!\n");
            break;
    }

    return 0;
}