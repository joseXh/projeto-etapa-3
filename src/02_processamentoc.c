#include "processamento.h"

float calcularTotal(float valores[], int quantidade) {
    float total = 0;
    for (int i = 0; i < quantidade; i++) {
        total += valores[i];
    }
    return total;
}

float calcularLucro(Financas *f) {
    float g = calcularTotal(f->ganhos, f->qtd_ganhos);
    float r = calcularTotal(f->despesas_realizadas, f->qtd_realizadas);
    float ft = calcularTotal(f->despesas_futuras, f->qtd_futuras);
    return g - (r + ft);

}