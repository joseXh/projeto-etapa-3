#include <stdio.h>
#include "entrada.h"

float lerValorPositivo() {
    float valor;
    scanf("%f", &valor);

    if (valor <= 0) {
        printf("Valor invalido.\n");
        return -1;
    }
    return valor;
}

void adicionarGanho(Financas *f) {
    printf("Valor do ganho: ");
    float v = lerValorPositivo();
    if (v == -1) return;

    f->ganhos[f->qtd_ganhos] = v;
    f->qtd_ganhos++;
}

void adicionarDespesa(Financas *f, int tipo) {
    printf("Valor da despesa: ");
    float v = lerValorPositivo();
    if (v == -1) return;

    if (tipo == 1) {
        f->despesas_realizadas[f->qtd_realizadas] = v;
        f->qtd_realizadas++;
    } else {
        f->despesas_futuras[f->qtd_futuras] = v;
        f->qtd_futuras++;
    }
}