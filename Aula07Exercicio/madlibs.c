#include <stdio.h>
#include <string.h>

int main(){
    // JOGO MAD LIBS

    char substantivo[50] = "";
    char verbo[50] = "";
    char adjetivo1[50] = "";
    char adjetivo2[50] = "";
    char adjetivo3[50] = "";

    printf("Digite um adjetivo (descricao): ");
    fgets(adjetivo1, sizeof(adjetivo1), stdin);
    adjetivo1[strlen(adjetivo1) - 1] = '\0';

    printf("Digite um substantivo (animal ou pessoa): ");
    fgets(substantivo, sizeof(substantivo), stdin);
    substantivo[strlen(substantivo) - 1] = '\0';

    printf("Digite um adjetivo (descrição): ");
    fgets(adjetivo2, sizeof(adjetivo2), stdin);
    adjetivo2[strlen(adjetivo2) - 1] = '\0';

    printf("Digite um verbo (terminando com -ing): ");
    fgets(verbo, sizeof(verbo), stdin);
    verbo[strlen(verbo) - 1] = '\0';

    printf("Digite um adjetivo (descrição): ");
    fgets(adjetivo3, sizeof(adjetivo3), stdin);
    adjetivo3[strlen(adjetivo3) - 1] = '\0';

    printf("\nHoje fui a um zoológico %s.\n", adjetivo1);
    printf("Em uma exposição, vi um %s.\n", substantivo);
    printf("%s era %s e %s!\n", substantivo, adjetivo2, verbo);
    printf("Eu era %s!\n", adjetivo3);

    return 0;
}