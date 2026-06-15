#include <stdio.h>

int main(void)
{
    float preco = 100.0f;
    float *ponteiro_preco = &preco;

    printf("Preco antes do aumento: R$ %.2f\n", preco);

    *ponteiro_preco = *ponteiro_preco * 1.10f;

    printf("Preco depois do aumento: R$ %.2f\n", preco);

    return 0;
}
