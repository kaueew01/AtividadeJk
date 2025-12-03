#include <stdio.h>
#include <stdlib.h>

int formatriangulo(float a, float b, float c){
	return (a < b + c &&
		b < a + c &&
		c < a + b);
}

int main (){
	float lado1, lado2, lado3;

	printf("Digite tres valores:\n");
	scanf("%d", &lado1);
	scanf("%d", &lado2);
	scanf("%d", &lado3);

	if(formatriangulo(lado1, lado2, lado3)) {
		printf("Os valores podem formar um triangulo");
	}else {
		printf("Os valores nao podem formar um triangulo");
	}
	return 0;
}
