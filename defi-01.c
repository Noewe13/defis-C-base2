#include <stdio.h> 
int main(void)
{
    int i;

	for (i = 1; i <= 6; i++)
    	{
	if (i == 3)
continue;
	printf("%d ", i);
	}
	printf("\n");
	return (0);
}