
#include <unistd.h>

void	ft_putchar(char c);

void	check(int a, int b, int x, int y)
{
	while (b <= y)
	{
		while (a <= x)
		{
			if ((a == 1 && b == 1) || (a == 1 && b == y))
				ft_putchar('A');
			else if ((a == x && b == 1) || (a == x && b == y))
				ft_putchar('C');
			else if ((a > 1 && a < x) && (b > 1 && b < y))
				ft_putchar(' ');
			else
				ft_putchar('B');
			a++;
		}
		write(1, "\n", 1);
		a = 1;
		b++;
	}
}

void	rush(int x, int y)
{
	int	a;
	int	b;

	a = 1;
	b = 1;
	if (x >= 0 && y >= 0)
	{
		check(a, b, x, y);
	}
}
