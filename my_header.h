#include <stdio.h>
#include <ctype.h>

int up_down_case(int c);

int up_down_case(int c)
{
	if(islower(c))
		c = c - 32;
	else if(isupper(c))
		c = c + 32;
	
	return c;
}