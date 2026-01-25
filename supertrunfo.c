#include <stdio.h>


int main(){
    //Declarações
    char estado1, estado2;
    char codigo1[3], codigo2[3], cidade1[10], cidade2[10];
    int populacao1, populacao2, turisticos1, turisticos2;
    float area1, area2, pib1, pib2;
    char sim[3];
    
    //Iniciando o jogo
    printf("Bem vindos ao Super Trunfo Países! \n");
    printf("Escreva 'SIM' para cadastrar as cartas:");
    scanf("%s", sim);

    //Pegando informações do úsuario para Carta 1
    printf("Primeira letra do Estado:");
    scanf("%s", &estado1);
    printf("Código da carta:");
    scanf("%s", &codigo1);
    printf("Nome da cidade:");
    scanf("%s", &cidade1);
    printf("População:");
    scanf("%d", &populacao1);
    printf("Área:");
    scanf("%f", &area1);
    printf("PIB:");
    scanf("%f", &pib1);
    printf("Número de pontos turísticos:");
    scanf("%d", &turisticos1);

    printf("Escreva 'SIM' para verificar as informações cadastradas:");
    scanf("%s", sim);
    printf(" \n");

    //Leitura das informações da Carta 1
    printf("Carta 1 \n");
    printf(" Estado: %c \n Código: %s \n Nome da Cidade: %s \n População: %d \n Área: %.2f Km² \n PIB: %.2f Bilhões de reais \n Número de pontos turísticos: %d \n", estado1, codigo1, cidade1, populacao1, area1, pib1, turisticos1);
    printf(" \n");

    printf("Cadastro finalizado com sucesso! \n");
    printf("Escreva 'SIM' para seguir para cadastrar a próxima carta:");
    scanf("%s");
    printf(" \n");

    //Pegando informação do usuário para Carta 2
    printf("Primeira letra do Estado:");
    scanf("%s", &estado2);
    printf("Código da carta:");
    scanf("%s", &codigo2);
    printf("Nome da cidade:");
    scanf("%s", &cidade2);
    printf("População:");
    scanf("%d", &populacao2);
    printf("Área:");
    scanf("%f", &area2);
    printf("PIB:");
    scanf("%f", &pib2);
    printf("Número de pontos turísticos:");
    scanf("%d", &turisticos2);

    printf("Escreva 'SIM' para verificar as informações cadastradas:");
    scanf("%s");
    printf(" \n");

    //Leitura das informações da Carta 2
    printf("Carta 2 \n");
    printf(" Estado: %c \n Código: %s \n Nome da Cidade: %s \n População: %d \n Área: %.2f Km² \n PIB: %.2f Bilhões de reais \n Número de pontos turísticos: %d \n", estado2, codigo2, cidade2, populacao2, area2, pib2, turisticos2);
    printf(" \n");

    //Finalizando o cadastro
    printf("Cadastro finalizado com sucesso! \n");
    printf("Bom jogo e que a sorte esteja sempre ao seu favor!");

    return 0;

}