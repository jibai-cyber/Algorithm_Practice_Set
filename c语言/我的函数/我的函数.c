#include<stdio.h>
#define n 350
long int my_strlen(const char *str)
{
	long int cnt;
	for(cnt=0;str[cnt]!='\0';cnt++);
		return cnt;
}
char* my_strcpy(char* str1,const char* str2)
{	
	char*p=str1;
	for(;*str2!='\0';str1++,str2++)
		*str1=*str2;
		*str1='\0';      //别忘加！！！！！
	return p;
}
int my_strcmp(const char*str1,const char*str2)
{
	int k;
	for(;*str1==*str2&&*str1!='\0';str1++,str2++);  //*str1!='\0'很关键，考虑到用户直接输入两个回车的情况
		if(*str1>*str2)
			k=1;
		else if(*str1<*str2)
			k=-1;
		else k=0;
		str1++,str2++;
	return k;
}
char* my_strcat(char*str1,const char*str2)
{
	char*p=str1;
	for(;*str1!='\0';str1++);
	for(;*str2!='\0';str1++,str2++)
		*str1=*str2;
	*str1='\0';
	return p;
}
int main()
{
	char a[2*n], b[n],c[2*n],d[2*n];
	gets(a);
	gets(b);
	printf("%ld %ld\n",my_strlen(a),my_strlen(b));
	my_strcpy(c,a);
	my_strcpy(d,b);
	puts(c);
	puts(d);
	printf("%d\n",my_strcmp(a,b));
	puts(my_strcat(a,b));
	return 0;
}