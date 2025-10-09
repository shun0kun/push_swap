#include "../headers/push_swap.h"

int	main(int argc, char **argv)
{
	t_stack	a;

	if (argc <= 1)
		return (0);
	a.size = argc - 1;
	a.arr = malloc(sizeof(int) * a.size);
	if (!a.arr || !parse_argv_into_ints(argv + 1, a.size, a.arr) || !compress_values(a) || !sort(a))
	{
		free(a.arr);
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	free(a.arr);
	return (0);
}
