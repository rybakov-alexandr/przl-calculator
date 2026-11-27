#include "calc.h"

int sum(int a, int b)
{
    return a + b;
}

int is_number(char text[])
{
    int i = 0;
    if (text[0] == '-')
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
    return 1;
}

int subtract(int a, int b)
{
	return a - b;
}

int multiply(int a, int b)
{
	return a * b;
}

int modulo(int a, int b)
{
	return a % b;
}
