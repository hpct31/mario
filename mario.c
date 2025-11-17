#include <stdio.h>

void space(int n);
void hash(int n);

int main(void)
{
    char input[100];
    int height;

    // Prompt until valid height
    while (1)
    {
        printf("Height (1-8): ");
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

    // Print the pyramid
    for (int i = 0; i < height; i++)
    {
        space(height - i - 1);   // left padding
        hash(i + 1);             // left blocks
        space(2);                // gap
        hash(i + 1);             // right blocks
        printf("\n");
    }

    return 0;
}

void space(int n)
{
    for (int i = 0; i < n; i++)
    {
        putchar(' ');
    }
}

void hash(int n)
{
    for (int i = 0; i < n; i++)
    {
        putchar('#');
    }
}