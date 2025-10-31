#include <stdio.h>
#define Casas_Torre 5
#define Casas_Bispo 5      // Adicionado valores fixos para as peças
#define Casas_Rainha 8

void moverTorreRecursivo(int casas_restantes) {
    if (casas_restantes == 0) {    // Se casas_restantes for zero, ela para
        return;
    }
    printf("Direita\n");
    moverTorreRecursivo(casas_restantes - 1);
}

void moverRainhaRecursivo(int casas_restantes) {
    if (casas_restantes == 0) {
        return;
    }
    printf("Esquerda\n");
    moverRainhaRecursivo(casas_restantes - 1);
}

void moverBispoRecursivo(int casas_restantes) {
    if (casas_restantes == 0) {
        return;
    }

    for (int vertical = 0;vertical < 1; vertical++) {
        int horizontal = 0;
        while (horizontal < 1) {
            printf("Cima Direita\n");
            horizontal++;
        }
    }

    moverBispoRecursivo(casas_restantes - 1);
}


int main() {

    int escolha;
    
    printf("==================================================\n");
    printf("Escolha qual peca ira movimentar: \n");
    printf("1 - Torre (%d casas p/ Direita)\n", Casas_Torre);
    printf("2 - Bispo (%d casas na Diagonal)\n", Casas_Bispo);
    printf("3 - Rainha (%d casas p/ Esquerda)\n", Casas_Rainha);
    printf("4 - Cavalo (2 p/ Cima, 1 p/ Direita)\n");
    printf("==================================================\n");
    printf("Digite o numero da peca (1, 2, 3 ou 4): ");
    
    if (scanf("%d", &escolha) != 1) {
        printf("Erro na leitura da entrada. Por favor, digite um numero.\n");
        return 1;
    }

    printf("\n");
    
    switch (escolha) {
        
        case 1: 
            printf("--- Movimento da TORRE ---\n");
            moverTorreRecursivo(Casas_Torre);  // Ela irá ativar a Recursividade caso essa peça for escolhida
            break;
            
        case 2: 
            printf("--- Movimento do BISPO ---\n");
            moverBispoRecursivo(Casas_Bispo);
            break;
            
        case 3:
            printf("--- Movimento da RAINHA ---\n");
            moverRainhaRecursivo(Casas_Rainha);
            break;
            
        case 4:
            printf("--- Movimento do CAVALO ---\n");
            
            const int MovVERTICAL = 2;
            const int MovHORIZONTAL = 1;

            int i_vertical, i_horizontal;

            printf("\n--- Movimento em L do Cavalo (2 Cima + 1 Direita) ---\n");
            
            for (i_vertical = 1, i_horizontal = 0; i_vertical <= MovVERTICAL; i_vertical++) {
                
                printf("Cima\n");

                if (i_vertical < MovVERTICAL) {
                    continue;
                }

                while (i_horizontal < MovHORIZONTAL) {
                    printf("Direita\n");
                    i_horizontal++;
                    
                    if (i_horizontal == MovHORIZONTAL) {
                        i_vertical = MovVERTICAL + 1; 
                        break; 
                    }
                }
            }
            break;
            
        default:
            printf("Opcao invalida. Escolha 1, 2, 3 ou 4.\n");
            break;
    }
    
    printf("\nFim do movimento.\n");
    
    return 0;
}