#include <stdio.h>
#include <stdlib.h>
int verficarAcesso(int login, int senha){
	if (login == 1234 && senha == 9999){
		return 1;
	}
	else{
		return 0;
	}
}
int main(){
int login,senha;

printf ("Digite o Login: ");
scanf("%d", &login);
printf ("Digite a Senha: ");
scanf("%d", &senha);

if (verificarAcesso(login, senha)){
	printf("Acesso Permitido.\n");
}else{
	printf("Acesso negado.\n");
}
return 0;
}
