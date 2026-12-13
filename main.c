#include <stdio.h>
#include <math.h>
//
// Created by apple on 11/15/2026.
//
int main()
{
#if 0
    //从键盘上输入一个不超过5位数的正整数，自动求出该正整数是个几位数，并且能够输出这个正整数的每个位置上的数字（顺序和逆序）
    //例如:12345. 5.1 2 3 4 5 . 5 4 3 2 1
    unsigned int num;
    scanf("%d",&num);
    if(num > 99999)
        return 0;
    //求num是个几位数
    int cnt = 0;
    /*
    while(1)
    {
        if(num)
            cnt++;
        else
            break;
        num /= 10;//num = num / 10;
    }
     */
    unsigned int num1 = num;
    unsigned int num2 = num;
    unsigned int num3 = num;
    while(num1)
    {
        cnt++;
        num1 /= 10;
    }
    printf("%d\n",cnt);

    //顺序求出各个位上的数据
    int x = 1;
    while(cnt != 1)
    {
        x *= 10;
        cnt--;
    }
    while(1)
    {
//        printf("%d %d\n",num2,x );
        // num2 / x = 1
        // num2 %= 10
        printf("%d ",num2 / x);
        num2 %= x;
        x /= 10;
        if(!x)
            break;
    }
    printf("\n");

    //逆序输出每个位上的数字
    //12345
    while(1)
    {
        printf("%d ",num3 % 10);
        num3 /= 10;
        if (num3 == 0)
            break;
    }
    printf("\n");
#endif
    /*
     * 2~100之间的所有的质数
     * 判断x是否为质数:
     * 将2~x-1之间的所有的数字整除x 如果都不能够整除x 则说明x是个质数
     */
    //依次遍历出 2~100之间的所有的数字
    int x = 2;
    for (x = 2; x <= 100; x++)//while (x<=100)
    {
        int j;
        for ( j = 2; j <= x/2; j++)//遍历2~x-1之间的所有的数字
        {
            if( x%j == 0)
                break;
        }
        if (j == x/2 + 1)
        {
            printf("%d\n",x);
        }

        //将2~x-1之间的所有的数字整除x 如果都不能够整除x 则说明x是个质数，根号x

    }

    return 0;
}