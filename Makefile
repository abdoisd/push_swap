NAME = push_swap
BONUS = checker

SRCS = linked_list_lib/list_add_at_end.c linked_list_lib/list_add_at_front.c linked_list_lib/list_clear.c linked_list_lib/list_delete_at.c \
	linked_list_lib/list_delete_first.c linked_list_lib/list_delete_last.c linked_list_lib/list_element_at.c linked_list_lib/list_init.c linked_list_lib/list_insert_at.c \
	linked_list_lib/list_new_node.c linked_list_lib/list_node_dup.c linked_list_lib/list_swap_nodes.c \
	push_swap_lib/utils_general.c push_swap_lib/utils_instructions.c push_swap_lib/utils_instructions2.c push_swap_lib/utils_instructions3.c push_swap_lib/utils_last_sort.c \
	push_swap_lib/utils_last_sort2.c push_swap_lib/utils_last_sort3.c push_swap_lib/utils_last_sort4.c push_swap_lib/utils_parse.c push_swap_lib/utils_parse2.c push_swap_lib/utils_parse3.c \
	push_swap_lib/utils_qsort.c push_swap_lib/utils_sort_2_3_5.c push_swap_lib/utils_stack.c push_swap_lib/utils_stack2.c

SRCSB = get_next_line_lib/get_next_line.c get_next_line_lib/get_next_line_utils.c \
	linked_list_lib/list_add_at_end.c linked_list_lib/list_add_at_front.c linked_list_lib/list_clear.c linked_list_lib/list_delete_at.c \
	linked_list_lib/list_delete_first.c linked_list_lib/list_delete_last.c linked_list_lib/list_element_at.c linked_list_lib/list_init.c linked_list_lib/list_insert_at.c \
	linked_list_lib/list_new_node.c linked_list_lib/list_node_dup.c linked_list_lib/list_swap_nodes.c \
	push_swap_lib/utils_general.c push_swap_lib/utils_instructions.c push_swap_lib/utils_instructions2.c push_swap_lib/utils_instructions3.c push_swap_lib/utils_last_sort.c \
	push_swap_lib/utils_last_sort2.c push_swap_lib/utils_last_sort3.c push_swap_lib/utils_last_sort4.c push_swap_lib/utils_parse.c push_swap_lib/utils_parse2.c push_swap_lib/utils_parse3.c \
	push_swap_lib/utils_qsort.c push_swap_lib/utils_sort_2_3_5.c push_swap_lib/utils_stack.c push_swap_lib/utils_stack2.c push_swap_bonus_lib/checker2.c

CFLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME): push_swap.c $(SRCS) push_swap_lib/push_swap.h linked_list_lib/ll.h
	cc $(CFLAGS) push_swap.c $(SRCS) -o $(NAME)

clean:
	rm -rf $(NAME)
	rm -rf $(BONUS)

fclean: clean

bonus: checker.c $(SRCSB) push_swap_lib/push_swap.h linked_list_lib/ll.h get_next_line_lib/get_next_line.h
	cc $(CFLAGS) checker.c $(SRCSB) -o $(BONUS)
