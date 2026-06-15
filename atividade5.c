#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    float preco;
} Produto;

void aplicar_desconto(Produto *produto, float percentual)
{
    produto->preco = produto->preco * (1.0f - percentual / 100.0f);
}

void imprimir_produtos(Produto *ptr, int quantidade)
{
    int i;

    for (i = 0; i < quantidade; i++) {
        printf("Produto %d - Preco: R$ %.2f\n",
               (ptr + i)->id, (ptr + i)->preco);
    }
}

int main(void)
{
    Produto *produtos;
    int quantidade;
    int i;

    printf("Quantos produtos deseja cadastrar? ");

    if (scanf("%d", &quantidade) != 1) {
        printf("Entrada invalida.\n");
        return 1;
    }

    if (quantidade <= 0) {
        printf("A quantidade deve ser maior que zero.\n");
        return 1;
    }

    produtos = malloc((size_t) quantidade * sizeof(Produto));

    if (produtos == NULL) {
        printf("Nao foi possivel alocar memoria.\n");
        return 1;
    }

    for (i = 0; i < quantidade; i++) {
        printf("\nProduto %d\n", i + 1);

        printf("Digite o id: ");
        if (scanf("%d", &(produtos + i)->id) != 1) {
            printf("Entrada invalida.\n");
            free(produtos);
            return 1;
        }

        printf("Digite o preco: R$ ");
        if (scanf("%f", &(produtos + i)->preco) != 1) {
            printf("Entrada invalida.\n");
            free(produtos);
            return 1;
        }
    }

    aplicar_desconto(produtos, 10.0f);

    printf("\nProdutos cadastrados:\n");
    imprimir_produtos(produtos, quantidade);

    free(produtos);

    return 0;
}
