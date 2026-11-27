#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "calc.h"

int main(int argc, char *argv[])
{
    if (argc < 6 || (argc - 3) % 3 != 0)
    {
        fprintf(stderr, "Wrong number of arguments\n");
        return 1;
    }
    if (strcmp(argv[argc - 2], "-k") != 0)
    {
        fprintf(stderr, "Expected -k before key\n");
        return 1;
    }
    if (is_number(argv[argc - 1]) == 0)
    {
        fprintf(stderr, "Invalid key\n");
        return 1;
    }

    int key = atoi(argv[argc - 1]);
    int count = (argc - 3) / 3;
    char *text = malloc((count + 1) * sizeof(char));
    if (text == NULL)
    {
        fprintf(stderr, "Memory allocation failed\n");
        return 1;
    }

    int j = 0;
    int i = 1;
    while (i < argc - 2)
    {
        if (is_number(argv[i]) == 0 || is_number(argv[i + 2]) == 0)
        {
            fprintf(stderr, "Invalid number in expression %d\n", j + 1);
            free(text);
            return 1;
        }
        int a = atoi(argv[i]);
        int b = atoi(argv[i + 2]);
        if (argv[i + 1][0] == '\0' || argv[i + 1][1] != '\0')
        {
            fprintf(stderr, "Operation must contain one character\n");
            free(text);
            return 1;
        }

        char operation = argv[i + 1][0];
        long long result = 0;
        if (operation == '+')
            result = sum(a, b);
        else if (operation == '-')
            result = subtract(a, b);
        else if (operation == '*')
            result = multiply(a, b);
        else if (operation == '%')
        {
            if (b == 0)
            {
                fprintf(stderr, "Error division by zero\n");
                free(text);
                return 1;
            }
            result = modulo(a, b);
        }
        else
        {
            fprintf(stderr, "Unknown operation\n");
            free(text);
            return 1;
        }

        if (result < INT_MIN || result > INT_MAX)
        {
            fprintf(stderr, "Result out of int range\n");
            free(text);
            return 1;
        }
        printf("%d. result = %d\n", j + 1, (int)result);
        text[j] = decode_char((int)result, key);
        j = j + 1;
        i = i + 3;
    }

    text[j] = '\0';
    print_text(text);
    free(text);
    return 0;
}
