#include <stdio.h>
int main()
{	
	char ch;

	while(scanf("%c",&ch)!=EOF)
	{	
		if(ch>=65&&ch<=90)
		{
			ch+=33;
			if(ch==123)
			putchar('a');
			else	
			putchar(ch);
		}else if(ch>=97&&ch<=122)
		{
			ch-=31;
			if(ch==91)
			putchar('a');
			else
			putchar(ch);
		}else putchar(ch);
	}return 0;
		
}