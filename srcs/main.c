#include "../headers/push_swap.h"

int	main(int argc, char **argv)
{
	int	size;
	int	*a;

	if (argc <= 1)
		return (0);
	size = argc - 1;
	a = malloc(sizeof(int) * size);
	if (!a || !parse_argv_into_ints(argv + 1, size, a) || !compress_values(a, size) || !sort(a, size))
	{
		free(a);
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	free(a);
	return (0);
}
