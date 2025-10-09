#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft/libft.h"
# include <stdlib.h>

# define UP		0
# define DOWN	1

typedef struct s_stack
{
	int				*arr;
	int				size;
}	t_stack;

int		parse_argv_into_ints(char **argv, int size, int *out);
int		compress_values(t_stack a);
int		sort(t_stack a);
void	pa(t_stack *a, t_stack *b);
void	pb(t_stack *a, t_stack *b);
void	ra(t_stack *a);

#endif