#include <stdio.h>
#include <string.h>
int main()
{
	char s[10005];
	int cnt=1,mem;
	gets(s);
	mem = strlen(s)-1;

	for(int i=0;s[i]!='\0';i++)
	{
		if(i>0)
		{
			if(s[i] == s[i-1])
			{
				if(i == mem)
					printf("(%c,%d)",s[i],cnt+1);
				else cnt++;
			}

			else 
			{
				if(i == mem)
				{
					printf("(%c,%d)",s[i-1],cnt);
					printf("(%c,1)",s[i]);
				}
				else printf("(%c,%d)",s[i-1],cnt);
				cnt = 1;
			}
		}
	}
	return 0;
}