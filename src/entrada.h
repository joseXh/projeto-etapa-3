#ifndef ENTRADA_H
#define ENTRADA_H

#include "tipos.h"

// Módulo de entrada.
// Responsável por ler valores do usuário e adicionar ganhos ou despesas.

float lerValorPositivo();       // lê um valor maior que zero
void adicionarGanho(Financas *f);
void adicionarDespesa(Financas *f, int tipo); // tipo 1 = realizada, tipo 2 = futura

#endif
#ifndef ENTRADA_H
#define ENTRADA_H

#include "tipos.h"

// Módulo de entrada.
// Responsável por ler valores do usuário e adicionar ganhos ou despesas.

float lerValorPositivo();       // lê um valor maior que zero
void adicionarGanho(Financas *f);
void adicionarDespesa(Financas *f, int tipo); // tipo 1 = realizada, tipo 2 = futura

#endif
