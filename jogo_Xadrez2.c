#include <stdio.h>
int main() {

    int escolha;
    
    int Bispo = 0; 
    int Rainha = 0; 
    
    printf("==================================================\n");
    printf("Escolha qual peca ira movimentar: \n");
    printf("1 - Torre (5 casas p/ Direita)\n");
    printf("2 - Bispo (5 casas na Diagonal)\n");                                    //Leituras de pecas
    printf("3 - Rainha (8 casas p/ Esquerda)\n");
    printf("4 - Cavalo (2 p/ Baixo, 1 p/ Esquerda)\n");
    printf("==================================================\n");
    printf("Digite o numero da peca (1, 2, 3 ou 4): ");
    
    if (scanf("%d", &escolha) != 1) {                                                               // Digitacao
        printf("Erro na leitura da entrada. Por favor, digite um numero.\n");
        return 1;
    }

    printf("\n");
    
    switch (escolha) {
        
        case 1: 
            printf("--- Movimento da TORRE ---\n");
            for (int Torre = 0; Torre < 5; Torre++) {                         // se a torre for menor que 5 ele irá adicionar mais 1 até o limite de 5
                printf("Direita\n");
            }
            break;
            
        case 2: 
            printf("--- Movimento do BISPO ---\n");
            const int casas_bispo = 5;
            
            if (casas_bispo > 0) {
                do {
                    printf("Cima Direita\n");                                   // se casas_bispo for maior que 0 ele irá adicionar "Cima DIreita até o limite de 5"
                    Bispo++;
                } while (Bispo < casas_bispo);            // se ele for menor ele fica parado
            }
            break;
            
        case 3:
            printf("--- Movimento da RAINHA ---\n");
            const int casas_Rainha = 8;
            
            while (Rainha < casas_Rainha) {              //se Rainha for menor que casas_rainha ele irá adicionar "Esquerda" até o limite de 8
                printf("Esquerda\n");
                Rainha++;
            }
            break;
            
        case 4:
            printf("--- Movimento do CAVALO ---\n");
            
            const int passos_horizontais = 1;
            
            printf("\n--- Movimento em L do Cavalo ---\n");
            
            for (int vertical = 0; vertical < 2; vertical++) {    // se vertical for menor que 2 ele irá fazer o movimento "Baixo" até o limite de 2
                printf("Baixo\n");
                
                if (vertical == 1) { 
                    int esquerdo = 0;
                    while (esquerdo < passos_horizontais) {  // se esquerdo for menor que os passo_horizontais ele irá printar "Esquerda" até o limite de 1
                        printf("Esquerda\n");
                        esquerdo++;
                    }
                }
            }
            
            break;
            
        default:
            printf("Opcao invalida.Escolha 1, 2, 3 ou 4.\n");  // Caso a opção for inválida
            break;
    }
    
    printf("\nFim do movimento.\n");
    
    return 0;
}