#include <stdio.h>
#include <stdlib.h>
int eh_maior(int idade){
	if (idade>=18){
		return 1;
}
else{
                return 0;
}
int main(){
	int idade;

printf("Digite sua Idade:");
scanf("%d",&idade);

if (idade>=18){
printf("você é maior de idade!.\n");
}
else{
printf("voce é menor de idade!\n");
}
return 0;
}
