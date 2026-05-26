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