#include <stdio.h>
#include <string.h>
#include <math.h>
typedef struct
{
    float re;
    float img;
} complexe;
typedef struct
{
    int taille;
    int lmax;
    complexe *tab;
} liste;
complexe saisircomplexe(complexe z)
{
    printf("donnez la partie réelle");
    scanf("%f", &z.re);
    printf("la partie imaginaire");
    scanf("%f", &z.img);
    return z;
}
void affichercomplexe(complexe *z)
{
    printf("le nombre complexe est : %f+i%f", z->re, z->img);
}
void creerliste(liste *l, int lmax)
{
    l->taille = 0;
    l->lmax = lmax;
    l->tab = (complexe *)malloc(lmax * sizeof(complexe));
}
void adddebliste(liste *L, complexe c)
{
    int b, i;
    if ((L->lmax) == (L->taille))
    {
        do
        {
            printf("listes saturées donnez une nouvelle taille");
            scanf("%d", &b);
        } while (b <= (L->taille));
        L->tab = (complexe *)realloc(L->tab, b);
        L->lmax = b;
    }
    for (i = (L->taille); i > 0; i--)
        L->tab[i] = L->tab[i - 1];
    L->tab[0] = c;
    (L->taille)++;
}
void afficherliste(liste *L)
{
    int i;
    printf("la taille de la liste est %d\n la taille maximale est %d", L->taille, L->lmax);
    for (i = 0; i < (L->taille); i++)
        affichercomplexe(&L->tab[i]);
}
void supeltliste(liste *L, int pos)
{
    int i;
    for (i = pos; i < (L->taille) - 1; i++)
        L->tab[i] = L->tab[i + 1];
    (L->taille)--;
}
void supoccliste(liste *L, complexe c)
{
    int i;
    for (i = 0; i < (L->taille); i++)
        if (L->tab[i].re == c.re && L->tab[i].img == c.img)
        {
            supeltliste(L, i);
            i--;
        }
}
liste cloner(liste L)
{
    return L;
}
void trierliste(liste *L)
{
    complexe temp;
    int i, j;
    for (i = 0; i < (L->taille) - 1; i++)
        for (j = 0; j < (L->taille) - i - 1; j++)
            if (sqrt(pow(L->tab[j].re, 2) + pow(L->tab[j].img, 2)) > sqrt(pow(L->tab[j + 1].re, 2) + pow(L->tab[j + 1].img, 2)))
            {
                temp = L->tab[j];
                L->tab[j] = L->tab[j + 1];
                L->tab[j + 1] = temp;
            }
}
void detruireliste(liste *L)
{
    free(L->tab);
    L->taille = 0;
    L->lmax = 0;
}
main()
{
    liste L;
    complexe c;
    int lmax, pos;
    printf("donnez la taille maximale de la liste");
    scanf("%d", &lmax);
    creerliste(&L, lmax);
    c = saisircomplexe(c);
    adddebliste(&L, c);
    afficherliste(&L);
    printf("donnez la position de l'element à supprimer");
    scanf("%d", &pos);
    supeltliste(&L, pos);
    afficherliste(&L);
    c = saisircomplexe(c);
    supoccliste(&L, c);
    afficherliste(&L);
    trierliste(&L);
    afficherliste(&L);
    detruireliste(&L);
}
