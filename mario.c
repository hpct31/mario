#include <stdio.h>

int main(void)
{
    // Declare an array to store the input
    char input[100];

    // Declare an integer to store the parsed input
    int height;

    // Prompt the user for the height until getting a valid input
    while (1)
    {
        printf("Height (1-8): ");

        // Read the input
        fgets(input, sizeof(input), stdin);

        // Try to parse an integer from the input
        if (sscanf(input, "%d", &height) == 1)
        {
            // Check range
            if (height >= 1 && height <= 8)
            {
                break;
            }
        }

        printf("Invalid input. Please enter an integer between 1 and 8.\n");
    }

    printf("Height is %d.\n", height);

    for (int i = 0; i < height; i++)
    {
        // Print spaces
        for (int j = 0; j < height - i - 1; j++)
        {
            printf(" ");
        } 

        // Print left hashes
        for (int k = 0; k < i + 1; k++)
        {
            printf("#");
        }

        // Print gap
        for (int l = 0; l < 2; l++)
        {
            printf(" ");
        }

        // Print right hashes
        for (int m = 0; m < i + 1; m++)
        {
            printf("#");
        }

        printf("\n");
    }

    return 0;
}