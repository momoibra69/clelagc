#include <stdio.h>
main()
{
    int i, n;
    float T[50];
    do
    {
        printf("donnez la taille du tableau\n");
        scanf("%d", &n);
    } while (n <= 0 || n > 50);
    int i_max = 0, i_min = 0;
    for (i = 0; i < n; i++) {
        printf("donnez l'élément T[%d] \n", i);
        scanf("%f", &T[i]);
        printf("l'élément %d  du tableau est %.2f \n", i, T[i]);
        if (T[i] > T[i_max])
            i_max = i;
        if (T[i] < T[i_min])
            i_min = i;
    }
    printf("la valeur minimale du tableau est %.2f  son indice est %d \n", T[i_min], i_min);
    printf("la valeur maximale du tableau est %.2f son indice est %d  \n", T[i_max], i_max);
    float S = 0, M;
    for (i = 0; i < n; i++) {
        S += T[i];
    }
    M = S/n;
    printf("la moyenne du tableau est %.2f \n", M);
    float ecart, ecart_min;
    int i_ecart;
    ecart_min = T[0] - M;
    if(ecart_min<0)
    ecart_min=-ecart_min;
    for (i = 0; i < n; i++)
    {
        ecart = T[i] - M;
        if(ecart<0)
        ecart=-ecart;
        if (ecart < ecart_min)
        {
            ecart_min = ecart;
            i_ecart = i;
        }
    }
    printf("la moyenne du tableau est %.2f\n", M);
    printf("la valeur la plus proche de %.2f du tableau est %.2f \n", M, T[i_ecart]);
}