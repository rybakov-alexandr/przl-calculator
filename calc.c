#include "calc.h"
#include <errno.h>
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

long long sum(int a, int b)
{
    return (long long)a + b;
}

int is_number(char text[])
{
    int i = 0;
    if (text[0] == '-' || text[0] == '+')
    {
        i = 1;
    }
    if (text[i] == '\0')
    {
        return 0;
    }
    while (text[i] != '\0')
    {
        if (text[i] < '0' || text[i] > '9')
        {
            return 0;
        }
        i = i + 1;
    }
    /* Check the range before converting the string to int. */
    errno = 0;
    long value = strtol(text, NULL, 10);
    return errno != ERANGE && value >= INT_MIN && value <= INT_MAX;
}

long long subtract(int a, int b)
{
	return (long long)a - b;
}

long long multiply(int a, int b)
{
	return (long long)a * b;
}

long long modulo(int a, int b)
{
	return (long long)a % b;
}

char decode_char(int result, int key)
{
    /* Convert to a single byte after subtracting the key. */
    return (unsigned char)((long long)result - key);
}

void print_text(const char text[])
{
    printf("Decoded text = %s\n", text);
}
