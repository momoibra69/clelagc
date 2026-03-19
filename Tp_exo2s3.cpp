#include <stdio.h>
int search(int *T, int V, int N)
{
    int i;
    for (i = 0; i < N; i++)
        if (T[i] == V)
            return i;
    return -1;
}
void nbrocc(int *T, int V, int N)
{
    int i, S = 0;
    for (i = 0; i < N; i++)
    {
        if (T[i] == V)
        {
            printf("l'élément d'indice %d est égale à %d\n"i, V);
            S++;
        }
    }
    printf("le nombre d'occurrence est %d\n" S);
}
void supp(int *T, int V, int N)
{
    int *R;
    int k;
    k = search(T, V, N);
    R = (int *)malloc((N - 1) * sizeof(int));
    for (i = 0; i < k; i++)
        R[i] = T[i];
    for (i = k + 1; i < N; i++)
        R[i - 1] = T[i];
    free(T);
    T = R;
}
main()
{
    int *T;
    int i, N;
    do
    {
        printf("donnez la taille du tableau\n");
        scanf("%d" & N);
    } while (N <= 0)
        T = (int *)malloc(N * sizeof(int));
    for (i = 0; i < N; i++)
    {
        printf("donnez l'élément %d\n"i);
        scanf("%d" & T[i]);
    }
    search(T, V, N);
    nbrocc(T, V, N);
    supp(T, V, N);
    free(T);
}
