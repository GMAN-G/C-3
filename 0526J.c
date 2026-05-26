#include <stdio.h>
#include <ctype.h>

int main(void)
{
	int c;
	while ((c = getchar()) != EOF)
	{
		if(islower(c))
			printf("\n");
		else if(isupper(c))
			printf("\n");
		printf("%c\n", c);
	}
	return 0;
}