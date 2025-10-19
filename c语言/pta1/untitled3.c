#include <stdio.h>
#include <string.h>
int main()
{	int a;
	char ch[100]="\0";
	scanf("%s",ch);
	a=strlen(ch);
	gets(ch);       //读取数据并引入缓冲区
	int i;
	for(i=0;i<a;i++)
	{
		ch[i]=getchar();    //用getchar()从左到右一一读取数据并赋值到数组每一位
	
	while(ch[i]!='\n')
	{	
		if(ch[i]>=65&&ch[i]<=90)   //找到A至Z的ASCII码确定范围
		{
			ch[i]+=33;
			if(ch[i]==123)
			putchar('a');   //特殊情况
			else	
			putchar(ch[i]);
		}else if(ch[i]>=97&&ch[i]<=122)
		{
			ch[i]-=31;
			if(ch[i]==91)
			putchar('a');
			else
			putchar(ch[i]);
		}else putchar(ch[i]);   //依据条件，若非字母则输出字符本身
	}
}
return 0;
		
}