#include<stdio.h>
int main()
{
    int x = 0x87654321;
    x = x & 0x000000FF;
    printf("0x%x ", x);
    x = 0x87654321;
    x = x ^ 0xFFFFFF00;
    printf("0x%x ", x);
    x = 0x87654321;
    x = x | 0x000000FF;
    printf("0x%x ", x);
    return 0;
}


