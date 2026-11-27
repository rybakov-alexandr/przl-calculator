#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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

	if (argc >= 6 && (argc - 3) % 3 == 0)
		{
			if (strcmp(argv[argc - 2], "-k") != 0)
			{
				printf("Expected -k before key\n");
				return 1;
			}

			if (is_number(argv[argc - 1]) == 0)
			{
				printf("Invalid key\n");
				return 1;
			}

			int key = atoi(argv[argc - 1]);
			printf("key = %d\n", key);

			int count = (argc - 3) / 3;
			char *text = malloc((count + 1) * sizeof(char));

			if (text == NULL)
			{
				printf("Memory allocation failed\n");
				return 1;
			}

			int j = 0;

			int i = 1;
			while (i < argc - 2)
		{
		printf("argv[1] = %s\n", argv[i]);
		printf("argv[2] = %s\n", argv[i + 1]);
		printf("argv[3] = %s\n", argv[i + 2]);

		if (is_number(argv[i]) == 0)
		{
			printf("Invalid first number\n");
			free(text);
			return 1;
		}

		if (is_number(argv[i + 2]) == 0)
		{
			printf("Invalid second number\n");
			free(text);
			return 1;
		}

		int a = atoi(argv[i]);
		int b = atoi(argv[i + 2]);

		if (argv[i + 1][0] == '\0')
		{
			printf("Empty operation\n");
			free(text);
			return 1;
		}

		if (argv[i + 1][1] != '\0')
		{
			printf("Opperation must contain one character\n");
			free(text);
			return 1;
		}

		char operation = argv[i + 1][0];

		int result = 0;

		if (operation == '+')
		{
			result = sum(a, b);
		}

		else if (operation == '-') 
		{
			result = a - b;			
		}

		else if (operation == '*')
		{
			result = a * b;
		}

		else if (operation == '%')
		{
			if (b == 0)
			{
			printf("Error division by zero \n");
			free(text);
			return 1;
			}

			else
			{
				result = a % b;
			}
		}

		else 
		{
			printf("Unknown operation\n");
			free(text);
			return 1;
		}

		printf("result = %d\n", result);
		text[j] = result - key;
		j = j + 1;

		i = i + 3;
		}

			text[j] = '\0';
			printf("Decoded text = %s\n", text);
			free(text);
	}

	else 
	{
		printf("Wrong number of argument\n");
	}

	return 0;
}
