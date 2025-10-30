#include <stdio.h>

int main() {
    int escolha;
    
    int Bispo = 0; 
    int Rainha = 0; 
    
    printf("==================================================\n");
    printf("Escolha qual peca ira mover: \n");
    printf("1 - Torre (5 casas p/ Direita)\n");                            //Leituras de pecas
    printf("2 - Bispo (5 casas na Diagonal)\n");
    printf("3 - Rainha (8 casas p/ Esquerda)\n");
    printf("==================================================\n");
    printf("Digite o numero da peca (1, 2 ou 3): ");
    
    if (scanf("%d", &escolha) != 1) {                                        // Digitacao
        printf("Erro na leitura da entrada. Digite outro numero...\n");
        return 1;
    }

    printf("\n");
    
    switch (escolha) {
        
        case 1: 
            printf("--- Movimento da TORRE ---\n");
            for (int Torre = 0; Torre < 5; Torre++) {    // se a torre for menor que 5 ele irá adicionar mai 1 até o limite de 5
                printf("Direita\n");
            }
            break;
            
        case 2: 
            printf("--- Movimento do BISPO ---\n");
            const int casas_bispo = 5;
            
            if (casas_bispo > 0) {           // se casas_bispo for maior que 0 ele irá adicionar "Cima DIreita até o limite de 5"
                do {
                    printf("Cima Direita\n");
                    Bispo++;  
                } while (Bispo < casas_bispo);    // se ele for menor ele fica parado
            }
            break;
            
        case 3:
            printf("--- Movimento da RAINHA ---\n");
            const int casas_rainha = 8;
            
            while (Rainha < casas_rainha) {     //se Rainha for menor que casas_rainha ele irá adicionar "Esquerda" até o limite de 8
                printf("Esquerda\n");
                Rainha++;
            }
            break;
            
        default:
            printf("Opcao invalida. Por favor, escolha 1, 2 ou 3.\n");   //
            break;
    }
    
    printf("\nFim do movimento.\n");
    
    return 0;
}