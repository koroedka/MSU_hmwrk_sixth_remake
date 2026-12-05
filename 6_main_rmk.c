#include <stdio.h> 
#include "6_head_rmk.h" 

void binary_print(int number)
{
	int index = 8 * sizeof(int) - 1;
	unsigned int mask = 1 << index;
	for (; index >= 0; index--, mask >>= 1)
	{
		if (number & mask) printf("1"); else printf("0");
		if (index % 8 == 0) printf(" "); 	}
	printf("\n");
}


int main (void) 
{
	int n, i, result_num, high = 0, second_byte = 1;
	printf("Enter n: ");
	if (scanf("%d", &n) != 1 || n < 0) 
	{
		printf("Enter error\n");
		return -1;
	}
	
	for (i = 1; i <= n; i++) 
	{
		result_num = (high << 16) | (second_byte << 8) | reverse(second_byte);
		printf ("%d\n", result_num);
		binary_print(result_num);
		second_byte++;
		if (second_byte > 255)
		{
			high++;	
			second_byte = 0;		
		}
	}
	return 0;
}