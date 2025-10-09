#include "../headers/push_swap.h"

int	get_bit_length(int n)
{
	int	len;

	if (n < 0)
		return (sizeof(int) * 8);
	len = 0;
	while ((n >> len) != 0)
		len++;
	return (len);
}

// void	push()
// {

// }

// void	return_them()
// {

// }

int	sort(t_stack a)
{
	t_stack	b;
	int		max_bits;
	int		bits;
	int		i;
	int		size_cp;

	b.arr = malloc(sizeof(int) * a.size);
	if (!b.arr)
		return (0);
	b.size = 0;
	max_bits = get_bit_length(a.size - 1);
	bits = 0;
	while (bits < max_bits)
	{
		i = 0;
		size_cp = a.size;
		while (i < size_cp)
		{
			if (!((unsigned)a.arr[0] >> bits & 1))
				pb(&a, &b);
			else
				ra(&a);
			i++;
		}
		i = 0;
		size_cp = b.size;
		while (i < size_cp)
		{
			pa(&a, &b);
			i++;
		}
		bits++;
	}
	free(b.arr);
	return (1);
}
