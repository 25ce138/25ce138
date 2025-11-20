#include <stdio.h>

int main()
{
    printf("NAME :-SHYAM VEKARIA\n");
    printf("ID NO:-25CE138\n\n");

    int rows, seats, i, j, r, c, reserve;

    printf("Enter rows and seats per row: ");
    scanf("%d %d", &rows, &seats);

    char theater[rows][seats];

    for (i = 0; i < rows; i++) {
        for (j = 0; j < seats; j++) {
            theater[i][j] = 'A';
        }
    }

    printf("Enter number of reserved seats: ");
    scanf("%d", &reserve);

    for (i = 0; i < reserve; i++) {
        printf("Enter reserved seat position (row seat): ");
        scanf("%d %d", &r, &c);
        if (r <= rows && c <= seats)
            theater[r - 1][c - 1] = 'R';
    }

    printf("\nSeating Chart:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < seats; j++) {
            printf("%c ", theater[i][j]);
        }
        printf("\n");
    }
    return 0;
}
