#include<stdio.h>

#define NUMERO_DE_TENTATIVAS 5

int main() {
    printf("****************************************\n");
    printf("*bem vindo ao nosso jogo de adivinhacao*\n");
    printf("****************************************\n");

    int numerosecreto = 42;
    int chute;

    for(int i = 1; i <= NUMERO_DE_TENTATIVAS; i++) {

        printf("tentativa %d de %d\n", i, NUMERO_DE_TENTATIVAS);
        printf("Qual o seu chute: ");
        scanf("%d", &chute);
        printf("Seu chute foi %d\n", chute);

        int acertou = (chute == numerosecreto);
        
        if (acertou) {
            printf("Parabens, voce acertou\n");
            break;
        } else{
            
            printf("Voce errou, tente novamente\n");

            int maior = chute > numerosecreto;
            if(maior) {
                printf("DICA: Seu chute foi maior do que o numero secreto\n");
            } else {
                printf("DICA: Seu chute foi menor do que o numero secreto\n");
            }
        }
        printf("Fim do Jogo!");
    }
}