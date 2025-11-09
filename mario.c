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

    return 0;
}