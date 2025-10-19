#include <stdio.h>
struct stu
{
	int sex;
	char name[20];
	int findif;	//思想源自bfs迷宫
};
int main()
{
	struct stu a[56];
	int n;
	scanf("%d",&n);
	for(int i=0;i<n;i++)
	{
		scanf("%d %s",&a[i].sex,a[i].name);
		a[i].findif = 0;
	}

	for(int i=0;i<n/2;i++)
		for(int j=n-1;j>=n/2;j--)//注意j=n-1
		{
			if((a[i].sex != a[j].sex)&&(a[i].findif == a[j].findif))
				{
					a[j].findif = 1;
					a[i].findif = j;//前n/2的finfif用来记录所帮助的同学编号
					break;
				}
		}

	for(int i=0;i<n/2;i++)
		printf("%s %s\n",a[i].name,a[a[i].findif].name );

	return 0;
}