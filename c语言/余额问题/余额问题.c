#include <stdio.h>
int main(int argc, char const *argv[])
{
	int price=0;
	printf("请输入金额\n");
	scanf("%d",&price);

	int amount=100;
	printf("请输入票面\n");
	scanf("%d",&amount);

	int change=amount-price;

	printf("余额%d\n",change);
	return 0;
}
