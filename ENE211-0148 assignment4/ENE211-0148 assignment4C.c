#include <stdio.h>
#include <stdlib.h>

int main()
{
    // Create and initialize a 2D array with 6 rows and 4 columns
    int matrix[6][4] = {
        {1,  2,  3,  4},
        {10,  20,  30,  40},
        {11,  22, 33,  44},
        {99,  88,  77, 66},
        {5,  6,  7,  8},
        {21,  22,  23,  24}
    };

    printf("2D Array Elements (6x4):\n");

    // Traverse and print each element
    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%2d ", matrix[i][j]);
        }
        printf("\n"); // Move to the next line after each row
    }

    return 0;
}
