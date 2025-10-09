#include "../headers/push_swap.h"

int	is_safe(const char *s, int is_minus)
{
	const char	*int_limit;
	int			i;

	if (is_minus)
		int_limit = "2147483648";
	else
		int_limit = "2147483647";
	i = 0;
	while (s[i] && int_limit[i] && s[i] == int_limit[i])
		i++;
	if (s[i] > int_limit[i])
		return (0);
	else
		return (1);
}

int	is_int(const char *s)
{
	int	is_minus;
	int	count;

	is_minus = 0;
	count = 0;
	if (s[count] == '-')
	{
		is_minus = 1;
		s++;
	}
	while (s[count] >= '0' && s[count] <= '9')
		count++;
	if (s[count] != '\0' || count == 0)
		return (0);
	if (count < 10 || (count == 10 && is_safe(s, is_minus)))
		return (1);
	else
		return (0);
}

void	convert_argv_to_int(char **argv, int size, int *out)
{
	int	i;

	i = 0;
	while (i < size)
	{
		out[i] = ft_atoi(argv[i]);
		i++;
	}
}

int	is_distinct(int *a, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i + 1 < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (a[i] == a[j])
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	parse_argv_into_ints(char **argv, int size, int *out)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (!is_int(argv[i]))
			return (0);
		i++;
	}
	convert_argv_to_int(argv, size, out);
	if (!is_distinct(out, size))
		return (0);
	return (1);
}
