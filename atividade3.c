#include <stdio.h>

typedef struct {
    int id;
    float preco;
} Produto;

void aplicar_desconto(Produto *produto, float percentual)
{
    produto->preco = produto->preco * (1.0f - percentual / 100.0f);
}

int main(void)
{
    Produto produto = {1, 100.0f};

    printf("Produto %d antes do desconto: R$ %.2f\n",
           produto.id, produto.preco);

    aplicar_desconto(&produto, 10.0f);

    printf("Produto %d depois do desconto: R$ %.2f\n",
           produto.id, produto.preco);

    return 0;
}
