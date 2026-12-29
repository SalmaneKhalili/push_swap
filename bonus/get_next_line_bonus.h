/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: salkhali <salkhali@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 15:51:48 by salkhali          #+#    #+#             */
/*   Updated: 2026/12/29 10:06:00 by salkhali         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

# include <stddef.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_gnl_node
{
	char				*content;
	size_t				len;
	struct s_gnl_node	*next;
}					t_gnl_node;

typedef struct s_gnl_list
{
	t_gnl_node			*head;
	t_gnl_node			*tail;
	size_t				total_len;
}					t_gnl_list;

int					read_loop(t_gnl_list *list, int fd, char *buff);
char				*get_next_line(int fd);
t_gnl_node			*create_node(char *content, ssize_t n_bytes);
void				append_node(t_gnl_list *list, t_gnl_node *new_node);
void				free_list(t_gnl_list *list);
char				*find_nl(char *str);

#endif
