#include <stdio.h>
#include <string.h>

int main(){
    char senha[50];
    printf("Digite sua senha: ");
    scanf("%s",senha);


    if(strcmp(senha ,"1234")== 0){
        printf("Senha Correta");
    }else{
        printf("Senha incorreta, tente novamnete");
    }
return 0;
}