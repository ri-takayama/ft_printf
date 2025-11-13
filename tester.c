
#include "ft_printf.h"

#include <stdio.h>
#include <limits.h>

int main ()
{
	int res1, res2;
	printf("------ test %%c --------\n");
	res1 = printf("lib : %c | %c | %c\n", 'F', '\0', 2424);
	res2 = ft_printf("ft_ : %c | %c | %c\n", 'F', '\0', 2424);
	printf("res : %d | %d\n", res1, res2);

	printf("\n------ test %%s --------\n");
	res1 = printf("lib : %s | %s | %s\n", "Hello", "", (char *)NULL);
	res2 = ft_printf("ft_ : %s | %s | %s\n", "Hello", "", (char *)NULL);
	printf("res : %d | %d\n", res1, res2);

	printf("\n------ test %%p --------\n");
	char c = '%';
	res1 = printf("lib : %p | %p\n", (void*)NULL, &c);
	res2 = ft_printf("ft_ : %p | %p\n", (void*)NULL, &c);
	printf("res : %d | %d\n", res1, res2);

	printf("\n------ test %%d --------\n");
	res1 = printf("lib : %d | %d | %d\n", INT_MIN, 0, -3456789);
	res2 = ft_printf("ft_ : %d | %d | %d\n", INT_MIN, 0, -3456789);
	printf("res : %d | %d\n", res1, res2);

	printf("\n------ test %%i --------\n");
	res1 = printf("lib : %i | %i | %i\n", INT_MIN, 0, -3456789);
	res2 = ft_printf("ft_ : %i | %i | %i\n", INT_MIN, 0, -3456789);
	printf("res : %d | %d\n", res1, res2);

	printf("\n------ test %%u --------\n");
	res1 = printf("lib : %u | %u | %u | %u\n", INT_MIN, 0, -3456789, UINT_MAX);
	res2 = ft_printf("ft_ : %u | %u | %u | %u\n", 
				INT_MIN, 0, -3456789, UINT_MAX);
	printf("res : %d | %d\n", res1, res2);

	printf("\n------ test %%x --------\n");
	res1 = printf("lib : %x | %x | %x | %x\n", INT_MIN, 0, 456789, UINT_MAX);
	res2 = ft_printf("ft_ : %x | %x | %x | %x\n", INT_MIN, 0, 456789, UINT_MAX);
	printf("res : %d | %d\n", res1, res2);

	printf("\n------ test %%X --------\n");
	res1 = printf("lib : %X | %X | %X\n", INT_MIN, 0, 456789, UINT_MAX);
	res2 = ft_printf("ft_ : %X | %X | %X\n", INT_MIN, 0, 456789, UINT_MAX);
	printf("res : %d | %d\n", res1, res2);

}