/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aisdaoun <aisdaoun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/15 18:08:42 by aisdaoun          #+#    #+#             */
/*   Updated: 2024/12/15 18:08:42 by aisdaoun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../linked_list_lib/ll.h"
# include <limits.h>

typedef t_list	t_stack;

typedef struct s_best_moves
{
	int		rb;
	int		rrb;
	int		ra;
	int		rra;
	int		rr;
	int		rrr;
	int		total;
}				t_bm;

// ======== Parsing ========
void	parse_to_a_(t_stack *a, t_stack *b, int argc, char **argv);
char	**_split(char *str);
void	fill_a_(t_stack *a, t_stack *b, char **split_res);

// ======== Stack ========
t_stack	*_stack_init(void);
void	_stack_clear(t_stack *stk);
int		exists_in_stack_(t_stack stk, int value);
int		stack_push_to_bottom_(t_stack *stk, void *content);
int		_stack_push(t_stack *stk, void *content);
int		_stack_pop(t_stack *stk);
int		stack_pop_from_bottom_(t_stack *stk);

// ======== Exit ========
void	exit_(t_stack *a, t_stack *b);
void	exit_f_(t_stack *a, t_stack *b);

// ======== QUICK SORT ========
void	quick_sort_into_b_(t_stack *a, t_stack *b);
void	last_sort_into_a_(t_stack *a, t_stack *b);

// ======== INSTRUCTIONS ========
void	pa_(t_stack *a, t_stack *b, int write_);
void	pb_(t_stack *a, t_stack *b, int write_);
void	ra_(t_stack *a, t_stack *b, int write_);
void	rb_(t_stack *a, t_stack *b, int write_);
void	rr_(t_stack *a, t_stack *b, int write_);
void	rra_(t_stack *a, t_stack *b, int write_);
void	rrb_(t_stack *a, t_stack *b, int write_);
void	rrr_(t_stack *a, t_stack *b, int write_);
void	sa_(t_stack *a, t_stack *b, int write_);
void	sb_(t_stack *a, t_stack *b, int write_);

// ======== GENERAL FUNCTIONS ========
void	*int_to_void_(int i);
void	clear_a_and_b(t_stack *a, t_stack *b);
int		int_content_(t_node *node);
int		stack_is_sorted_(t_stack a);
t_bm	bm_init_(void);
t_bm	get_best_move_(t_stack a, t_stack b);
void	apply_best_move_(t_bm bm, t_stack *a, t_stack *b);
void	correct_a_postion_(t_stack *a, t_stack *b);

// ======== Sort 235 ========
void	sort_2_3_5_(t_stack *a, t_stack *b);

// ======== Last sort ========
size_t	index_in_a_(int value, t_stack a);

// ======== Bonus ========
void	check_instruction_(char *instruct, t_stack *a, t_stack *b);
void	apply_instruction_1(char *instruct, t_stack *a, t_stack *b);
void	apply_instruction_2(char *instruct, t_stack *a, t_stack *b);

#endif
