#include "../headers/push_swap.h"

void	rotate(t_stack *s, int dir)
{
	int	tmp;
	int	i;

	if (s->size < 2)
		return ;
	if (dir == UP)
	{
		tmp = s->arr[0];
		i = -1;
		while (++i + 1 < s->size)
			s->arr[i] = s->arr[i + 1];
		s->arr[s->size - 1] = tmp;
	}
	else if (dir == DOWN)
	{
		tmp = s->arr[s->size - 1];
		i = s->size;
		while (--i > 0)
			s->arr[i] = s->arr[i - 1];
		s->arr[0] = tmp;		
	}
}

void	push_left_to_right(t_stack *s1, t_stack *s2)
{
	if (s1->size == 0)
		return ;
	s2->arr[s2->size] = s1->arr[0];
	s2->size++;
	rotate(s2, DOWN);
	rotate(s1, UP);
	s1->size--;
}

void	pa(t_stack *a, t_stack *b)
{
	push_left_to_right(b, a);
	ft_putstr("pa\n");
}

void	pb(t_stack *a, t_stack *b)
{
	push_left_to_right(a, b);
	ft_putstr("pb\n");
}

void	ra(t_stack *a)
{
	rotate(a, UP);
	ft_putstr("ra\n");
}
