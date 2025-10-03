#include <stdio.h>

int main()
{
	int n, price;
	scanf("%d", &n);
	for (int i = 0; i < 9; i++)
	{
		scanf("%d", &price);
		n -= price;
	}
	printf("%d", n);
	return 0;
}