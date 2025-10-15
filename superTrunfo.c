#include <stdio.h>

int main(){
    char estado;
    char codigo[4];
    char nome_cidade[30];
    int populacao, pontos_turisticos;
    float area, pib;
    
    printf("Carta 01\n");//mostra a primeira carta

    printf("Uma letra de 'A' a 'H'(representando um dos oito estados):\n");//primeira letra
    scanf(" %c" , &estado);

    printf("A letra do estado seguida de um número de 01 a 04 (ex: A01, B03):\n");//codigo da carta
    scanf("%s" , codigo);

    printf("Digite o nome da cidade:\n");//o nome da cidade
    scanf("%s" , nome_cidade);

    printf("Qual a quantidade de habitantes da cidade? \n");//quantidade de habitantes
    scanf("%d", &populacao);

    printf("Qual a área da cidade em quilômetros quadrados?\n");//ara da cidade em km
    scanf("%f", &area);

    printf("Qual o PIB da cidade?\n");// o PIB
    scanf("%f", &pib);

    printf("Qual a quantidade de pontos turísticos na cidade?\n");//os pontos turisticos
    scanf("%d", &pontos_turisticos);

    //dados da primeira carta
    printf("\nCarta 1\n"); 
    printf("Estado: %c\n", estado);
    printf("Código:%s\n", codigo);
    printf("Nome da cidade:%s\n", nome_cidade);
    printf("População:%d\n", populacao);
    printf("Área:%.2f km²\n", area);
    printf("PIB:%.2f\n", pib);
    printf("Número de Pontos Turísticos:%d\n", pontos_turisticos);

    printf("Carta 02\n");//mostra a segunda carta

    printf("Uma letra de 'A' a 'H'(representando um dos oito estados):\n");//primeira letra
    scanf(" %c" , &estado);

    printf("A letra do estado seguida de um número de 01 a 04 (ex: A01, B03):\n");//codigo da carta
    scanf("%s" , codigo);

    printf("Digite o nome da cidade:\n");//o nome da cidade
    scanf("%s" , nome_cidade);

    printf("Qual a quantidade de habitantes da cidade? \n");//quantidade de habitantes
    scanf("%d", &populacao);

    printf("Qual a área da cidade em quilômetros quadrados?\n");//ara da cidade em km
    scanf("%f", &area);

    printf("Qual o PIB da cidade?\n");// o PIB
    scanf("%f", &pib);

    printf("Qual a quantidade de pontos turísticos na cidade?\n");//os pontos turisticos
    scanf("%d", &pontos_turisticos);
    
    
    printf("\nCarta 2\n"); //dados da segunda carta
    printf("Estado: %c\n", estado);
    printf("Código:%s\n", codigo);
    printf("Nome da cidade:%s\n", nome_cidade);
    printf("População:%d\n", populacao);
    printf("Área:%.2f km²\n", area);
    printf("PIB:%.2f\n", pib);
    printf("Número de Pontos Turísticos:%d\n", pontos_turisticos);


    return 0;

}