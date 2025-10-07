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

void	sort_idx_by_a(int *a, int *idx, int size)
{
	int	i;
	int	n;
	int	tmp;

	i = 0;
	n = size;
	while (n > 1)
	{
		i = 0;
		while (i + 1 < n)
		{
			if (a[idx[i]] > a[idx[i + 1]])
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

int	compress_values(int	*a, int size)
{
	int	*idx;
	int	i;

	idx = malloc(sizeof(int) * size);
	if (!idx)
		return (0);
	init_idx(idx, size);
	sort_idx_by_a(a, idx, size);
	i = 0;
	while (i < size)
	{
		a[idx[i]] = i;
		i++;
	}
	free(idx);
	return (1);
}
