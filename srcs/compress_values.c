#include "../headers/push_swap.h"

void	init_idx(int *idx, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		idx[i] = i;
		i++;
	}
}

void	sort_idx_by_a(t_stack a, int *idx)
{
	int	i;
	int	n;
	int	tmp;

	i = 0;
	n = a.size;
	while (n > 1)
	{
		i = 0;
		while (i + 1 < n)
		{
			if (a.arr[idx[i]] > a.arr[idx[i + 1]])
			{
				tmp = idx[i];
				idx[i] = idx[i + 1];
				idx[i + 1] = tmp; 
			}
			i++;
		}
		n--;
	}
}

int	compress_values(t_stack a)
{
	int	*idx;
	int	i;

	idx = malloc(sizeof(int) * a.size);
	if (!idx)
		return (0);
	init_idx(idx, a.size);
	sort_idx_by_a(a, idx);
	i = 0;
	while (i < a.size)
	{
		a.arr[idx[i]] = i;
		i++;
	}
	free(idx);
	return (1);
}
