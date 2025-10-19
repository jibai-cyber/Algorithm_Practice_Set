#include<stdio.h>
#include <string.h>
int main()
{
	int k,cnt=1,flag=0;
	char a[105],w;
	scanf("%d",&k);
	scanf("%s",a);
	for(int i=0;a[i]!='\0';i++)
	{
		if(i>=1 && a[i] == a[i-1])
			cnt++;
		if(cnt == k)
		{
			w = a[i];
			flag = 1;
			break;
		}
		if(i>=1 && a[i] != a[i-1])
			cnt = 1;
	}

	if(flag == 1)
		printf("%c\n",w );
	else printf("NO\n");

	return 0;
}