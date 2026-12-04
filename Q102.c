 #include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp;
    char ch;
    int characters = 0, words = 0, lines = 0;
    int inword = 0, last = 0;

    fp = fopen("data.txt", "r");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 0;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        characters++;
        last = ch;

        if(ch == '\n')
            lines++;

        if(isspace(ch))
            inword = 0;
        else if(inword == 0)
        {
            words++;
            inword = 1;
        }
    }

    if(characters > 0 && last != '\n')
        lines++;

    printf("Characters = %d\n", characters);
    printf("Words = %d\n", words);
    printf("Lines = %d\n", lines);

    fclose(fp);

    return 0;
}