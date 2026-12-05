#include <stdio.h>
typedef unsigned char * byte_pointer;
void show_bytes(byte_pointer start,size_t len)
{
	size_t i;
	for(i = 0; i < len; i++)
	{
		printf("%.2x ", start[i]);
	}
	printf("\n");
}
void show_int(int x)
{
	show_bytes((byte_pointer) &x, sizeof(int));
}
void show_float(float x)
{
	show_bytes((byte_pointer) &x, sizeof(int));
}
void show_pointer(void *x)
{
	show_bytes((byte_pointer) &x, sizeof(void *));
}
typedef int T;
void f(void)
{
	char T; // 允许：局部变量 T 遮蔽了类型别名
	T = 'x';
}

int main()
{
	f();
	int num_int = 12345;
	show_int(num_int);
	return 0;
}