#include "stdio.h"

//对函数b进行声明
void b();
int isLeapYear(int);//可以不写形参的名字

void a()
{
    printf("a\n");
    b();
    printf("a over\n");
}

void b()
{
    printf("b\n");
}

//判断某一年是否是闰年
int isLeapYear(int year)
{
    if ((year%4 == 0 && year%100 != 0)||(year%400==0))
        return 1;
    else
        return 0;
}
/*
 * 在键盘上输入一个年份 月份 日期，计算这一天是这一年的第几天
 * */
int dayNumber(int year, int mon, int day)
{
    //2021 5 21   1 2 3 4 +21
    int days[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31,30, 31};
    int sum = 0;
    int i;
    for (i = 0; i < mon - 1; i++)
    {
        sum += days[i];

    }
    sum += day;
    if (mon >= 3)
    {
        //判断year是不是闰年
        if (isLeapYear(year))
            sum += 1;
    }

}

void func()
{
    func();
}

//求斐波那契数列的第n项
int Fibonacci(int n)
{
    if ((n == 0)||(n == 1))
        return n;
    return Fibonacci(n-2) + Fibonacci(n-1);
}

//求斐波那契数列前n项的和
/*
 * 前n项的和 = 第n项 + 前n-1项的和
 * */
int fibSum(int n)
{
    if (n == 1)
        return n;
    return Fibonacci(n) + fibSum(n-1);
}

int main()
{
    a();
//    func();
//    printf("hello\n");
    int n;
    n = Fibonacci(10);
    printf("%d\n", n);
    printf("%d\n", fibSum(5));
    return 0;
}