#include <stdio.h>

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
    Produto produtos[3] = {
        {1, 100.0f},
        {2, 75.50f},
        {3, 200.0f}
    };

    aplicar_desconto(produtos, 10.0f);

    printf("Produtos cadastrados:\n");
    imprimir_produtos(produtos, 3);

    return 0;
}
