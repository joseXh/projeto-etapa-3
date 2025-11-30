#include <stdio.h>
#include "saida.h"
#include "processamento.h"

void mostrarResumo(Financas *f) {
    float g = calcularTotal(f->ganhos, f->qtd_ganhos);
    float r = calcularTotal(f->despesas_realizadas, f->qtd_realizadas);
    float ft = calcularTotal(f->despesas_futuras, f->qtd_futuras);
    float lucro = calcularLucro(f);

    printf("\n--- Resumo ---\n");
    printf("Ganhos: R$ %.2f\n", g);
    printf("Despesas realizadas: R$ %.2f\n", r);
    printf("Despesas futuras: R$ %.2f\n", ft);
    printf("Lucro final: R$ %.2f\n\n", lucro);
    
}