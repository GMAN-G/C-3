#include <stdio.h>
#include <ctype.h>

int up_down_case(int c);

int main(void)
{
	int c;
	while ((c = getchar()) != EOF)
	{
		int result;

		result = up_down_case(c);
		printf("%c\n", result);
	}
	return 0;
}

int up_down_case(int c)
{
	if(islower(c))
		c = c - 32;
	else if(isupper(c))
		c = c + 32;
	
	return c;
}