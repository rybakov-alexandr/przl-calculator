#include <stdio.h>
#include <stdlib.h>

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

int main(int argc, char *argv[])
{
	printf("argc = %d\n", argc);

	if (argc == 4)
	{
		printf("argv[1] = %s\n", argv[1]);
		printf("argv[2] = %s\n", argv[2]);
		printf("argv[3] = %s\n", argv[3]);

		if (is_number(argv[1]) == 0)
		{
			printf("Invalid first number\n");
			return 1;
		}

		if (is_number(argv[3]) == 0)
		{
			printf("Invalid second number\n");
			return 1;
		}

		int a = atoi(argv[1]);
		int b = atoi(argv[3]);

		if (argv[2][0] == '\0')
		{
			printf("Empty operation\n");
			return 1;
		}

		if (argv[2][1] != '\0')
		{
			printf("Opperation must contain one character\n");
			return 1;
		}

		char operation = argv[2][0];

		if (operation == '+')
		{
			printf("result = %d\n", sum(a, b));
		}

		else if (operation == '-') 
		{
			printf("result = %d\n", a - b);
		}

		else if (operation == '*')
		{
			printf("result = %d\n", a * b);
		}

		else if (operation == '%')
		{
			if (b == 0)
			{
			printf("Error division by zero \n");
			}
			else
			{
				printf("result = %d\n", a % b);
			}
		}

		else 
		{
			printf("Unknown operation\n");
		}
	}

	else 
	{
		printf("Wrong number of argument\n");
	}

	return 0;
}
