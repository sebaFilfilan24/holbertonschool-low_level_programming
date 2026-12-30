#include "main.h"

/**
 * print_triangle - Prints a triangle using the # character
 * @size: The size of the triangle
 */
void print_triangle(int size)
{
	int i = 1;
	int j;

	if (size <= 0)
		_putchar('\n');
	while (i <= size)
	{
		j = 0;
		while (j < size)
		{
			if (j < size - i)
				_putchar(' ');
			else
				_putchar('#');
			j++;
		}
		_putchar('\n');
		i++;
	}
}
