/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   libft_tests.h                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bkantoro <bkantoro@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 14:25:54 by bkantoro          #+#    #+#             */
/*   Updated: 2026/05/12 14:39:53 by bkantoro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIBFT_TESTS_H
# define LIBFT_TESTS_H

# include "../libft/libft.h"
# include <ctype.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>

extern int	g_pass;
extern int	g_fail;

# define ANSI_COLOR_RED "\x1b[31m"
# define ANSI_COLOR_GREEN "\x1b[32m"
# define ANSI_COLOR_RESET "\x1b[0m"

# define TEST(name, expr) do \
		{                                                                                              \
		if (expr)                                                                                      \
		{                                                                                              \
			printf(ANSI_COLOR_GREEN "+PASS+" ANSI_COLOR_RESET "%s\n", name);                           \
			g_pass++;                                                                                  \
		}                                                                                              \
		else                                                                                           \
		{                                                                                              \
			printf(ANSI_COLOR_RED "-FAIL-" ANSI_COLOR_RESET "%s (%s:%d)\n", name, __FILE__, __LINE__); \
			g_fail++;                                                                                  \
		}                                                                                              \
	} while (0)

# define SECTION(name) printf("=========section %s \n", name);

void	test_char(void);
void	test_str(void);
void	test_mem(void);
void	test_atoi_itoa(void);
void	test_alloc(void);
void	test_fd(void);
void	test_lst(void);

#endif
