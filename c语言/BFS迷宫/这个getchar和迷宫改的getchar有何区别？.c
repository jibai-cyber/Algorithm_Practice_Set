#include <stdio.h>
int main()
{
	char a[100]={'\0'};
	int i=0;
	while(getchar()!='\n')
	{
		a[i]=getchar();
		i++;
	}
	for(int k=0;a[k]!='\0';k++)
		printf("%c",a[k] );
	return 0;
}