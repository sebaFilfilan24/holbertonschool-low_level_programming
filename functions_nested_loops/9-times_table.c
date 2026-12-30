#include "main.h"

/**
 * times_table - Prints the 9 times table, starting with 0
 */
void times_table(void)
{
	int row = 0;
	int col, n;

	while (row < 10)
	{
		col = 0;
		while (col < 10)
		{
			n = row * col;
			if (col > 0)
			{
				_putchar(',');
				_putchar(' ');
				if (n < 10)
					_putchar(' ');
				else
					_putchar(n / 10 + '0');
			}
			_putchar(n % 10 + '0');
			col++;
		}
		_putchar('\n');
		row++;
	}
}
