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

void	short_cut(t_stack *a, t_stack *b, int bits)
{
	if (a->size == 1)
		return ;
	else if ()
}

void	do_it(t_stack *a, t_stack *b, int bits)
{
	int	i;
	int	size_cp;

	i = 0;
	size_cp = a->size;
	while (i < size_cp)
	{
		if (!((unsigned)a->arr[0] >> bits & 1))
			pb(a, b);
		else
			ra(a);
		i++;
	}
	i = 0;
	size_cp = b->size;
	while (i < size_cp)
	{
		pa(a, b);
		i++;
	}
}

int	sort(t_stack a)
{
	t_stack	b;
	int		max_bits;
	int		bits;

	b.arr = malloc(sizeof(int) * a.size);
	if (!b.arr)
		return (0);
	b.size = 0;
	max_bits = get_bit_length(a.size - 1);
	if (a.size <= 6)
	{
		short_cut(&a, &b, max_bits);
		return (1);
	}
	bits = 0;
	while (bits < max_bits)
	{
		do_it(&a, &b, bits);
		bits++;
	}
	free(b.arr);
	return (1);
}
