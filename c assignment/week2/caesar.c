#include <cs50.h>
#include <stdio.h>
#include <ctype.h>  // isalpha, isupper, islower

int main(int argc, string argv[])
{
    // Check usage
    if (argc != 2)
    {
        printf("Usage: ./caesar key\n");
        return 1;
    }

    // Validate key: ensure all digits
    for (int i = 0; argv[1][i] != '\0'; i++)
    {
        if (!isdigit(argv[1][i]))
        {
            printf("Usage: ./caesar key\n");
            return 1;
        }
    }

    // Convert key string to integer (manual atoi)
    int key = 0;
    for (int i = 0; argv[1][i] != '\0'; i++)
    {
        key = key * 10 + (argv[1][i] - '0');
    }
    key = key % 26;

    // Get plaintext from user
    string plaintext = get_string("plaintext:  ");

    printf("ciphertext: ");

    // Encrypt
    for (int i = 0; plaintext[i] != '\0'; i++)
    {
        char c = plaintext[i];

        if (isupper(c))
        {
            printf("%c", (c - 'A' + key) % 26 + 'A');
        }
        else if (islower(c))
        {
            printf("%c", (c - 'a' + key) % 26 + 'a');
        }
        else
        {
            printf("%c", c);
        }
    }

    printf("\n");
    return 0;
}