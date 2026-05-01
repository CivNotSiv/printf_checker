/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   tester.c                                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: biversen <biversen@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/04/17 22:50:31 by biversen      #+#    #+#                 */
/*   Updated: 2026/04/17 22:50:31 by biversen      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include <limits.h>
#include <stdio.h>
#include "../printf.h"

#ifdef FT
# define PRINT ft_printf
#else
# define PRINT printf
#endif

void	test1(void)
{
	const char	*tmp;

	tmp = NULL;
	PRINT("--------CHARACTER TESTS--------\n");
	PRINT("printed %d\n", PRINT("%c\n", 'A'));
	PRINT("printed %d\n", PRINT("%c%c%c\n", 'A', 'B', 'C'));
	PRINT("printed %d\n", PRINT("%c\n", 0));
	PRINT("--------STRING TESTS--------\n");
	PRINT("printed %d\n", PRINT("%s\n", "hello"));
	PRINT("printed %d\n", PRINT("%s %s\n", "hello", "world"));
	PRINT("printed %d\n", PRINT("%s\n", ""));
	PRINT("printed %d\n", PRINT("%s\n", tmp));
	PRINT("--------NUMBER TESTS--------\n");
	PRINT("printed %d \n", PRINT("ft %d = %%d\n", INT_MAX));
	PRINT("printed %d \n", PRINT("ft %d = %%d\n", INT_MIN));
	PRINT("printed %d \n", PRINT("ft %u = %%u\n", INT_MAX));
	PRINT("printed %d \n", PRINT("ft %u = %%u\n", INT_MIN));
	PRINT("printed %d \n", PRINT("ft %u = %%u\n", -1));
	PRINT("printed %d \n", PRINT("ft %i = %%i\n", INT_MAX));
	PRINT("printed %d \n", PRINT("ft %i = %%i\n", INT_MIN));
	PRINT("--------HEXNUMBER TESTS--------\n");
	PRINT("printed %d \n", PRINT("ft %x = %%x\n", 4098));
	PRINT("printed %d \n", PRINT("ft %x = %%x\n", UINT_MAX));
	PRINT("printed %d \n", PRINT("ft %X = %%X\n", 4098));
	PRINT("printed %d \n", PRINT("ft %x%X = %%x%%X\n", 255, 255));
}

void	test2(void)
{
	PRINT("--------PERCENT TESTS--------\n");
	PRINT("printed %d\n", PRINT("%%\n"));
	PRINT("printed %d\n", PRINT("%%%%\n"));
	PRINT("printed %d\n", PRINT("%%%c%%\n", 'A'));
	PRINT("--------EXTRA TESTS--------\n");
	PRINT("printed %d \n", PRINT("%c, %s, %p, %d\n", '%', "hell", NULL, 42));
	PRINT("printed %d \n", PRINT("%u, %x, %X, %%\n", INT_MIN, 17, 18));
	PRINT("printed %d\n", PRINT("%d%d%d\n", 1, 2, 3));
	PRINT("printed %d\n", PRINT("%s%s%s\n", "a", "b", "c"));
	PRINT("printed %d\n", PRINT("%x%x%x\n", 1, 2, 3));
}

int	main(void)
{
	test1();
	test2();
}
