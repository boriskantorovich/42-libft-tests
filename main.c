/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bkantoro <bkantoro@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 14:54:59 by bkantoro          #+#    #+#             */
/*   Updated: 2026/05/12 14:56:25 by bkantoro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft_tests.h"

int g_pass = 0;
int g_fail = 0;

int main(void)
{
    test_char();
    test_str();
    test_mem();
    test_atoi_itoa();
    test_alloc();
    test_fd();
    test_lst();
}