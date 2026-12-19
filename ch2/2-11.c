#include<stdio.h>

void inplace_swap(int *a, int *b)
{
	*a = *a ^ *b;
	*b = *b ^ *a;
	*a = *a ^ *b;
}
void reverse_array(int a[], int cnt)
{
	int first, last;
	for (first = 0, last = cnt - 1; first < last; first++, last--)
	{
		inplace_swap(&a[first], &a[last]);
	}
}
int main()
{
	int a[7] = {1,2,3,4,5,6,7};
	reverse_array(a,7);
	for (int i = 0; i < 7; i++)
	{
		printf("%d ", a[i]);
	}
	return 0;
}
