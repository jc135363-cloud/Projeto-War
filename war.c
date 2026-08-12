#include <stdio.h>
#include <string.h>

/* 
 * 1. Criação da struct:
 * Definimos uma struct chamada 'Territorio' contendo os campos 
 * solicitados: nome (texto), cor (texto) e tropas (número inteiro).
 */
typedef struct {
    char nome[30];
    char cor[10];
    int tropas;
} Territorio;

int main() {
    /* 
     * 2. Declaração de vetor de structs:
     * Criamos um vetor chamado 'mapa' com capacidade para armazenar 
     * 5 estruturas do tipo Territorio.
     */
    Territorio mapa[5];

    printf("=== BEM-VINDO AO CADASTRO DE TERRITORIOS (WAR) ===\n\n");

    /* 
     * 3. Entrada dos dados: 
     * Laço de repetição (for) para preencher os dados dos 5 territórios.
     */
    for (int i = 0; i < 5; i++) {
        printf("--- Preenchendo o Territorio %d ---\n", i + 1);
        
        // Mensagem simples e clara para o usuário (Usabilidade)
        printf("Digite o NOME do territorio: ");
        // Usamos scanf com [^\n] para permitir nomes com espaço (ex: "Oriente Medio")
        scanf(" %29[^\n]", mapa[i].nome); 
        
        printf("Digite a COR do exercito (ex: Azul, Vermelho): ");
        // Lendo string simples sem espaço
        scanf(" %9s", mapa[i].cor);
        
        printf("Digite a QUANTIDADE de tropas: ");
        // Lendo número inteiro
        scanf("%d", &mapa[i].tropas);
        
        printf("\n"); // Pula uma linha para ficar mais organizado na tela
    }

    printf("=== DADOS CADASTRADOS COM SUCESSO! ===\n\n");

    /* 
     * 4. Exibição: 
     * Após o cadastro, percorremos o vetor novamente para exibir os 
     * dados registrados, cumprindo o requisito de desempenho e formatação.
     */
    for (int i = 0; i < 5; i++) {
        printf("-> Territorio %d: %s | Cor: %s | Tropas: %d\n", 
               i + 1, 
               mapa[i].nome, 
               mapa[i].cor, 
               mapa[i].tropas);
    }

    return 0;
}