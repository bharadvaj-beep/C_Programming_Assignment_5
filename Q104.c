#include <stdio.h>

enum color
{
    RED = 1,
    GREEN,
    BLUE,
    YELLOW,
    BLACK,
    WHITE
};

int main()
{
    enum color c;

    printf("Enter color number:\n");
    printf("1. RED\n");
    printf("2. GREEN\n");
    printf("3. BLUE\n");
    printf("4. YELLOW\n");
    printf("5. BLACK\n");
    printf("6. WHITE\n");

    scanf("%d", &c);

    switch(c)
    {
        case RED:
            printf("Hexadecimal code = #FF0000");
            break;

        case GREEN:
            printf("Hexadecimal code = #00FF00");
            break;

        case BLUE:
            printf("Hexadecimal code = #0000FF");
            break;

        case YELLOW:
            printf("Hexadecimal code = #FFFF00");
            break;

        case BLACK:
            printf("Hexadecimal code = #000000");
            break;

        case WHITE:
            printf("Hexadecimal code = #FFFFFF");
            break;

        default:
            printf("Invalid color");
    }

    return 0;
}
 
