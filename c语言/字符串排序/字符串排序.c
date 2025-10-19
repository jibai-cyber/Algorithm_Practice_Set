#include<stdio.h>
#include<string.h>
int main()
{
    int n;
    printf("你想输入几行字？");
    scanf("%d",&n);
    getchar();      //必须要有getchar来读取第一个scanf后面的空格！
    char a[n][35];
    for(int i=0;i<n;i++)
        gets(a[i]);
    for(int j=n-1;j>0;j--)
        for(int i=0;i<j;i++)
        {
            if(strcmp(a[i],a[i+1])>0)   //冒泡排序
            {
                char c[35]={'\0'},d[35]={'\0'}; //初始化必须加上{}
                strcpy(c,a[i]);
                strcpy(d,a[i+1]);
                memset(a[i],'\0',sizeof(a[i]));     //memset(a,b,c)将b的值赋给以a为首地址的地方，赋到a+c的位置为止
                memset(a[i+1],'\0',sizeof(a[i+1])); //这里用于数组清零
                strcpy(a[i],d);
                strcpy(a[i+1],c);
            }
        }
    for(int i=0;i<n;i++)
        puts(a[i]);
    return 0;
}