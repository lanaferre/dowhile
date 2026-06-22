#include <stdio.h>
#include <stdlib.h>

int main() {
    float caixa = 500.00; 
    int opcao;
    float valor;
    float venda;

    do {
        printf ("\n===== LOJA SESI =====\n");
        printf ("1 - Consultar Caixa\n");
        printf ("2 - Registrar Venda\n");
        printf ("3 - Registrar Despesa\n");
        printf ("4 - Sair\n");
        printf ("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {
        	
        	  case 1:
                
                printf ("Valor em caixa: R$%f " ,caixa);
                break;

            case 2:
            
                printf ("Digite o valor da venda: R$ ");
                scanf ("%f",&valor);

                if (valor > 0) {
                    caixa += valor;
                    printf("Venda registrada com sucesso!");
                } else {
                    printf("Valor invalido!");
                }
                break;

            case 3:
                printf ("Digite o valor da despesa: R$ ");
                scanf ("%f",&valor);

                if (valor > 0) {
                    if (valor <= caixa) {
                        caixa -= valor;
                        printf("Despesa registrada com sucesso!");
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
        	
		
          
       

    
  