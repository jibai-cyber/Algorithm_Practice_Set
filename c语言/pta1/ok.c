#include <stdio.h>
int main()
{	
	char ch[500]="\0";
	    
	int i;
	for(i=0;i<500;i++)
	{
		scanf("%c",&ch[i]);    //用scanf()从左到右一一读取数据并赋值到数组每一位
		if(ch[i]=='\n')
			break;          //输入回车即判断停止输入
	}
		for(i=0;i<500;i++)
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
			putchar('A');
			else
			putchar(ch[i]);
		}else putchar(ch[i]); 
		}  //依据条件，若非字母则输出字符本身
	return 0;
}


		
