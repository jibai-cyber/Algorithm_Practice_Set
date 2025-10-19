#include <stdio.h>
int main(int argc, char const *argv[])
{int a,b,c;
	printf("请输入一个三位数：\n");

    scanf("%d %d %d",&a,&b,&c);
int t=c*100+b*10+a;

    printf("%d\n",t);
	return 0;
}