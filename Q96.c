 #include <stdio.h>
#include <string.h>

int main()
{
    int n, i, j;
    char str[50][100];
    char *temp;

    printf("Enter number of strings: ");
    scanf("%d", &n);

    printf("Enter %d strings:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%s", str[i]);
    }

    for(i = 0; i < n - 1; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(strcmp(str[i], str[j]) > 0)
            {
                temp = str[i];
                strcpy(str[i], str[j]);
                strcpy(str[j], temp);
            }
        }
    }

    printf("Strings in ascending order:\n");

    for(i = 0; i < n; i++)
    {
        printf("%s\n", str[i]);
    }

    return 0;
}