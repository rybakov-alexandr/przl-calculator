#include <stdio.h>
#include <stdlib.h>
int main(int argc, char *argv[])
{
	printf("argc = %d\n", argc);

	if (argc == 4)
	{
		printf("argv[1] = %s\n", argv[1]);
		printf("argv[2] = %s\n", argv[2]);
		printf("argv[3] = %s\n", argv[3]);
		int i = 0;

		if (argv[1][0] == '-')
		{
			i = 1;
		}

		if (argv[1][i] == '\0')
		{
			printf("invalid number\n");
			return 1;
		}

		while (argv[1][i] != '\0')
		{
			if (argv[1][i] < '0' || argv[1][i] > '9')
				{
				printf("Invalid number\n");
				return 1;
				}
			i = i + 1;	
		}

		i = 0;

		if (argv[3][0] == '-')
		{
			i = 1;
		}

		if (argv[3][i] == '\0')
		{
			printf("Invalid number\n");
			return 1;
		}

		 
		while (argv[3][i] != '\0')
		{
			if (argv[3][i] < '0' || argv[3][i] > '9')
			{
				printf("Invalid number\n");
					return 1;
			}
			i = i + 1;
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
			printf("result = %d\n", a + b);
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
