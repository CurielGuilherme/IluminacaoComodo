//Lista de Exercícios Sequencial - item 9
#include <stdio.h> //add biblioteca padrão de I/O
#include <locale.h> //add biblioteca de localização

main(){
	//definindo a localidade do programa para permitir caracteres especiais e localização brasileira
	setlocale(LC_ALL, "Portuguese_Brazil"); 
	//definindo variáveis
	float altura, largura, area = 0, potencia = 0;
	//comandos de Input
	printf("\n Qual a altura do cômodo? Digite:");
	scanf("%f", & altura);
	printf("\n Qual a largura do cômodo? Digite: ");
	scanf("%f", & largura);
	//operadores
	area = altura * largura;
	potencia = area * 18;
	//comandos de Output
	printf("\n Área (em m²) do cômodo: %5.2f", area);
	printf("\n Potência de iluminação a ser utilizada: %5.2f", potencia);



}
