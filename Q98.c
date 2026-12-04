#include <stdio.h>
#include <stdlib.h>

int main()
{
    int r1, c1, r2, c2;
    int i, j, k;

    int **a, **b, **c;

    printf("Enter rows and columns of first matrix: ");
    scanf("%d%d", &r1, &c1);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d%d", &r2, &c2);

    if(c1 != r2)
    {
        printf("Matrix multiplication is not possible");
        return 0;
    }

    a = (int **)malloc(r1 * sizeof(int *));
    b = (int **)malloc(r2 * sizeof(int *));
    c = (int **)malloc(r1 * sizeof(int *));

    for(i = 0; i < r1; i++)
        a[i] = (int *)malloc(c1 * sizeof(int));

    for(i = 0; i < r2; i++)
        b[i] = (int *)malloc(c2 * sizeof(int));

    for(i = 0; i < r1; i++)
        c[i] = (int *)malloc(c2 * sizeof(int));

    printf("Enter first matrix:\n");

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c1; j++)
            scanf("%d", *(a + i) + j);
    }

    printf("Enter second matrix:\n");

    for(i = 0; i < r2; i++)
    {
        for(j = 0; j < c2; j++)
            scanf("%d", *(b + i) + j);
    }

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            *(*(c + i) + j) = 0;

            for(k = 0; k < c1; k++)
            {
                *(*(c + i) + j) +=
                *(*(a + i) + k) * *(*(b + k) + j);
            }
        }
    }

    printf("Product of matrices:\n");

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
            printf("%d ", *(*(c + i) + j));

        printf("\n");
    }

    for(i = 0; i < r1; i++)
        free(a[i]);

    for(i = 0; i < r2; i++)
        free(b[i]);

    for(i = 0; i < r1; i++)
        free(c[i]);

    free(a);
    free(b);
    free(c);

    return 0;
}