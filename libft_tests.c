/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bkantoro <bkantoro@student.42berlin.d      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/12 14:11:26 by bkantoro          #+#    #+#             */
/*   Updated: 2026/05/12 14:25:24 by bkantoro         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft_tests.h"

void	test_char(void)
{
	SECTION("ft_isalpha");
	TEST("alpha 'a'", ft_isalpha('a') != 0);
	TEST("alpha 'Z'", ft_isalpha('Z') != 0);
	TEST("alpha '0'", ft_isalpha('0') == 0);
	TEST("alpha ' '", ft_isalpha(' ') == 0);
	SECTION("ft_isdigit");
	TEST("digit '5'", ft_isdigit('5') != 0);
	TEST("digit 'a'", ft_isdigit('a') == 0);
	SECTION("ft_isalnum");
	TEST("alnum 'a'", ft_isalnum('a') != 0);
	TEST("alnum '3'", ft_isalnum('3') != 0);
	TEST("alnum '!'", ft_isalnum('!') == 0);
	SECTION("ft_isascii");
	TEST("ascii 0", ft_isascii(0) != 0);
	TEST("ascii 127", ft_isascii(127) != 0);
	TEST("ascii 128", ft_isascii(128) == 0);
	SECTION("ft_isprint");
	TEST("print ' '", ft_isprint(' ') != 0);
	TEST("print '~'", ft_isprint('~') != 0);
	TEST("print \\n", ft_isprint('\n') == 0);
	SECTION("ft_toupper / ft_tolower");
	TEST("toupper 'a'", ft_toupper('a') == 'A');
	TEST("toupper 'A'", ft_toupper('A') == 'A');
	TEST("toupper '1'", ft_toupper('1') == '1');
	TEST("tolower 'A'", ft_tolower('A') == 'a');
	TEST("tolower 'a'", ft_tolower('a') == 'a');
}

void	test_str(void)
{
	char	buf[64];
	char	*d;
	char	*s;
	char	**arr;
	int		i;

	SECTION("ft_strlen");
	TEST("empty", ft_strlen("") == 0);
	TEST("hello", ft_strlen("hello") == 5);
	SECTION("ft_strlcpy");
	memset(buf, 'X', sizeof(buf));
	TEST("strlcpy ret", ft_strlcpy(buf, "abc", 64) == 3);
	TEST("strlcpy val", strcmp(buf, "abc") == 0);
	TEST("strlcpy 0", ft_strlcpy(buf, "abc", 0) == 3);
	SECTION("ft_strlcat");
	ft_strlcpy(buf, "hello", 64);
	TEST("strlcat ret", ft_strlcat(buf, " world", 64) == 11);
	TEST("strlcat val", strcmp(buf, "hello world") == 0);
	SECTION("ft_strchr / ft_strrchr");
	TEST("strchr found", ft_strchr("hello", 'l') == &"hello"[2]);
	TEST("strchr null", ft_strchr("hello", 'z') == NULL);
	TEST("strchr \\0", ft_strchr("hello", '\0') == &"hello"[5]);
	TEST("strrchr found", ft_strrchr("hello", 'l') == &"hello"[3]);
	SECTION("ft_strncmp");
	TEST("equal", ft_strncmp("abc", "abc", 3) == 0);
	TEST("diff", ft_strncmp("abc", "abd", 3) < 0);
	TEST("n=0", ft_strncmp("abc", "xyz", 0) == 0);
	SECTION("ft_strnstr");
	TEST("found", ft_strnstr("hello world", "world", 11) != NULL);
	TEST("not found", ft_strnstr("hello world", "world", 5) == NULL);
	TEST("empty needle", ft_strnstr("hello", "", 5) != NULL);
	SECTION("ft_strdup");
	{
		d = ft_strdup("hello");
		TEST("strdup val", strcmp(d, "hello") == 0);
		free(d);
	}
	{
		d = ft_strdup("");
		TEST("strdup empty", strcmp(d, "") == 0);
		free(d);
	}
	SECTION("ft_substr");
	{
		s = ft_substr("hello world", 6, 5);
		TEST("substr val", strcmp(s, "world") == 0);
		free(s);
	}
	{
		s = ft_substr("hi", 10, 5);
		TEST("substr oob", strcmp(s, "") == 0);
		free(s);
	}
	SECTION("ft_strjoin");
	{
		s = ft_strjoin("hello", " world");
		TEST("strjoin val", strcmp(s, "hello world") == 0);
		free(s);
	}
	SECTION("ft_strtrim");
	{
		s = ft_strtrim("  hello  ", " ");
		TEST("strtrim val", strcmp(s, "hello") == 0);
		free(s);
	}
	{
		s = ft_strtrim("xxhelloxx", "x");
		TEST("strtrim x", strcmp(s, "hello") == 0);
		free(s);
	}
	SECTION("ft_split");
	{
		arr = ft_split("one,two,three", ',');
		TEST("split[0]", strcmp(arr[0], "one") == 0);
		TEST("split[1]", strcmp(arr[1], "two") == 0);
		TEST("split[2]", strcmp(arr[2], "three") == 0);
		TEST("split[3]", arr[3] == NULL);
		i = 0;
		while (arr[i])
			free(arr[i++]);
		free(arr);
	}
	SECTION("ft_strmapi");
	{
		s = ft_strmapi("abc", (char (*)(unsigned int, char))NULL);
		(void)s;
		if (s)
			free(s);
	}
	SECTION("ft_striteri");
	{
		ft_striteri("abc", (void (*)(unsigned int, char *))NULL);
		(void)s;
		if (s)
			free(s);
	}
}

void	test_mem(void)
{
	char	buf[64];
	char	buf2[64];

	SECTION("ft_memset");
	ft_memset(buf, 'A', 10);
	buf[10] = '\0';
	TEST("memset val", buf[0] == 'A' && buf[9] == 'A');
	SECTION("ft_bzero");
	ft_bzero(buf, 10);
	TEST("bzero val", buf[0] == 0 && buf[9] == 0);
	SECTION("ft_memcpy");
	ft_memcpy(buf, "hello", 6);
	TEST("memcpy val", strcmp(buf, "hello") == 0);
	SECTION("ft_memmove");
	ft_strlcpy(buf, "abcdef", 64);
	ft_memmove(buf + 2, buf, 4);
	TEST("memmove overlap", strncmp(buf + 2, "abcd", 4) == 0);
	SECTION("ft_memchr");
	TEST("memchr found", ft_memchr("hello", 'l', 5) == &"hello"[2]);
	TEST("memchr null", ft_memchr("hello", 'z', 5) == NULL);
	SECTION("ft_memcmp");
	memset(buf, 'A', 10);
	memset(buf2, 'A', 10);
	TEST("memcmp eq", ft_memcmp(buf, buf2, 10) == 0);
	buf2[5] = 'B';
	TEST("memcmp diff", ft_memcmp(buf, buf2, 10) < 0);
}

void	test_atoi_itoa(void)
{
	char *s;

	SECTION("ft_atoi");
	TEST("42", ft_atoi("42") == 42);
	TEST("-42", ft_atoi("-42") == -42);
	TEST("  +42", ft_atoi("  +42") == 42);
	TEST("0", ft_atoi("0") == 0);
	TEST("leading ws", ft_atoi("   123abc") == 123);
	TEST("INT_MAX", ft_atoi("2147483647") == 2147483647);
	TEST("INT_MIN", ft_atoi("-2147483648") == -2147483648);
	SECTION("ft_itoa");
	{
		s = ft_itoa(42);
		TEST("itoa 42", strcmp(s, "42") == 0);
		free(s);
		s = ft_itoa(-42);
		TEST("itoa -42", strcmp(s, "-42") == 0);
		free(s);
		s = ft_itoa(0);
		TEST("itoa 0", strcmp(s, "0") == 0);
		free(s);
		s = ft_itoa(-2147483648);
		TEST("itoa MIN", strcmp(s, "-2147483648") == 0);
		free(s);
	}
}

void	test_alloc(void)
{
	char	*p;

	SECTION("ft_calloc");
	{
		p = ft_calloc(10, 1);
		TEST("calloc zeroed", p[0] == 0 && p[9] == 0);
		free(p);
	}
	{
		p = ft_calloc(0, 0);
		TEST("calloc 0,0", p != NULL);
		free(p);
	}
}

void	test_fd(void)
{
	SECTION("ft_put*_fd");
	printf("  putchar: ");
	ft_putchar_fd('O', 1);
	ft_putchar_fd('K', 1);
	printf("\n  putstr:  ");
	ft_putstr_fd("hello", 1);
	printf("\n  putendl: ");
	ft_putendl_fd("world", 1);
	printf("  putnbr:  ");
	ft_putnbr_fd(-2147483648, 1);
	printf("\n");
}

static void	del(void *content)
{
	free(content);
}

void	test_lst(void)
{
	SECTION("ft_lst");

	t_list *a = ft_lstnew(ft_strdup("one"));
	t_list *b = ft_lstnew(ft_strdup("two"));
	t_list *c = ft_lstnew(ft_strdup("three"));

	TEST("lstnew", a != NULL && strcmp(a->content, "one") == 0);

	ft_lstadd_front(&a, b);
	TEST("lstadd_front", strcmp(a->content, "two") == 0);

	ft_lstadd_back(&a, c);
	TEST("lstadd_back", strcmp(ft_lstlast(a)->content, "three") == 0);

	TEST("lstsize", ft_lstsize(a) == 3);
	TEST("lstlast", strcmp(ft_lstlast(a)->content, "three") == 0);

	ft_lstclear(&a, del);
	TEST("lstclear", a == NULL);
}