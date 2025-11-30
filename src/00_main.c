#include <stdio.h>
#include "entrada.h"
#include "saida.h"
#include "tipos.h"

int main() {
    Financas f = {0};
    int op;

    do {
        printf("\n1 - Adicionar ganho\n");
        printf("2 - Adicionar despesa realizada\n");
        printf("3 - Adicionar despesa futura\n");
        printf("4 - Mostrar resumo\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &op);

        switch (op) {
            case 1:
                adicionarGanho(&f);
                break;
            case 2:
                adicionarDespesa(&f, 1);
                break;
            case 3:
                adicionarDespesa(&f, 2);
                break;
            case 4:
                mostrarResumo(&f);
                break;
            case 0:
                break;
            default:
                printf("Opcao invalida.\n");
        }

    } while (op != 0);

    return 0;
}