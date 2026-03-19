#include <stdio.h>
main()
{
    int T[20][20], M[20][20];
    int n, m, i, j;
    do
    {
        printf("donnez les dimensions de la matrice M\n");
        scanf("%d, %d", &n, &m);
    } while (n < 0 || n > 20 || m < 0 || m > 20);
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            printf("donnez l'élément %d,%d\n", i, j);
            scanf("%d", &M[i][j]);
        }
    }
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            printf("M[%d][%d]=%d\t", i, j, M[i][j]);
        }
        printf("\n");
    }
    printf("\n\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            T[j][i] = M[i][j];
            printf("T[%d][%d]=%d\t", i, j, T[i][j]);
        }
        printf("\n");
    }
}