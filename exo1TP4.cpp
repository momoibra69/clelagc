#include <stdio.h>
#include<string.h>
int lgchaine(char* ch)
{
    int c,i;
    for (c=0;ch[c]=="\0";c++)
    i++;
    return c;
}
main()
{
    char chaine1[30], chaine2[50], perm[50];
    printf("donnez chaine1\n");
    scanf("%s",chaine1);
    printf("donnez chaine2\n");
     scanf("%s",chaine2);
    puts(chaine1);
    puts(chaine2);
    printf("la taille de la chaine1 est %d", lgchaine(chaine1));
    printf("la taille de la chaine2 est %d", lgchaine(chaine2));
    strlen(chaine1);
    strlen(chaine2);
    if (lgchaine(chaine1) < lgchaine(chaine2))
        printf("chaine2 est la plus longue on ne peut pas permutter");
    else if (lgchaine(chaine2) < lgchaine(chaine1)){
        printf("chaine1 est la plus longue");
        strcpy(chaine1,perm);
        strcpy(chaine2,chaine1);
        strcpy(perm,chaine1);}
    else{
        printf("ils ont la meme taille");
         strcpy(chaine1,perm);
        strcpy(chaine2,chaine1);
        strcpy(perm,chaine1);}
    puts(chaine1);
    puts(chaine2);
}