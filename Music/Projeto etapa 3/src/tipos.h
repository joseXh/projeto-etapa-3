#ifndef TIPOS_H
#define TIPOS_H

#define LIMITE 100

// Struct principal do sistema financeiro.
// Armazena listas de ganhos, despesas realizadas e despesas futuras.
// Cada campo "qtd_*" controla quantos valores existem em cada lista.
typedef struct {
    float ganhos[LIMITE];              // lista de valores de ganhos
    float despesas_realizadas[LIMITE]; // lista de despesas já pagas
    float despesas_futuras[LIMITE];    // lista de despesas futuras
    int qtd_ganhos;                    // quantidade de ganhos armazenados
    int qtd_realizadas;                // quantidade de despesas realizadas
    int qtd_futuras;                   // quantidade de despesas futuras
} Financas;

#endif
