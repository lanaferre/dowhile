#include <stdio.h>
#include <stdlib.h>

int main() {
    int estoque = 100; 
    int opcao;
    float valor;
    float quantidade;
    

    do {
        printf ("\n===== ESTOQUE =====\n");
        printf ("1 - Consultar Estoque\n");
        printf ("2 - Entrada de Produtos\n");
        printf ("3 - Saída de Produtos\n");
        printf ("4 - Sair\n");
        printf ("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {
        	
        	  case 1:
                
                printf ("Quantidade em estoque: %d " ,estoque);
                break;

            case 2:
            
                printf ("Digite a quantidade de produto:  ");
                scanf ("%f",&quantidade);
                

                break;

            case 3:
                printf ("Digite o valor da saida: R$ ");
                scanf ("%f",&valor);

                if (valor > 0) {
                    if (valor <= estoque) {
                        
                        printf("Saida registrada com sucesso!");
                    } else {
                        printf("Erro: saldo insuficiente! Operacao cancelada.");
                    }
                } else {
                    printf("Valor invalido!");
                }
                break;

            case 4:
                printf("Saindo do sistema...");
                break;

            default:
                printf("Opcao invalida!");
                   }
    } while(opcao != 4);

    return 0;
}
  