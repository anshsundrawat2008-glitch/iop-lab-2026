#include <stdio.h>

enum Color {
    RED,
    GREEN,
    BLUE,
    YELLOW,
    BLACK,
    WHITE
};

int main() {
    enum Color color;

    printf("Choose a color:\n");
    printf("0. Red\n");
    printf("1. Green\n");
    printf("2. Blue\n");
    printf("3. Yellow\n");
    printf("4. Black\n");
    printf("5. White\n");

    printf("Enter your choice: ");
    scanf("%d", (int *)&color);

    switch (color) {
        case RED:
            printf("Red: #FF0000\n");
            break;

        case GREEN:
            printf("Green: #00FF00\n");
            break;

        case BLUE:
            printf("Blue: #0000FF\n");
            break;

        case YELLOW:
            printf("Yellow: #FFFF00\n");
            break;

        case BLACK:
            printf("Black: #000000\n");
            break;

        case WHITE:
            printf("White: #FFFFFF\n");
            break;

        default:
            printf("Invalid color choice.\n");
    }

    return 0;
}