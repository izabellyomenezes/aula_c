#include<stdio.h>
#include<stdlib.h>

int main() {
    printf("****************************************\n");
    printf("*bem vindo ao nosso jogo de adivinhacao*\n");
    printf("****************************************\n");

    int numerosecreto = 42;
    int chute;
    int tentativas = 1;
    double pontos = 1000;
    
    while (1) {
        
        printf("tentativa %d\n", tentativas);
        printf("Qual o seu chute: ");
        scanf("%d", &chute);
        printf("Seu chute foi %d\n", chute);

        if (chute < 0) { 
            printf("voce nao pode chutar numero negativo");
            tentativas--;

            continue;
        }

        int acertou = (chute == numerosecreto);
        int maior = chute > numerosecreto;
        
        if (acertou) {
            printf("Parabens, voce acertou em %d tentativas\n", tentativas);
            
            break;
        }
        else if(maior) {
            printf("DICA: Seu chute foi maior do que o numero secreto\n");
        }
        else {
            printf("DICA: Seu chute foi menor do que o numero secreto\n");
        }
        tentativas ++;

        double pontosperdidos = abs(chute - numerosecreto) / (double) 2;
        pontos = pontos - pontosperdidos;

    }
    printf("Fim do Jogo!\n");
    printf("Voce fez %.2f pontos", pontos);
}