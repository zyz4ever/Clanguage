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

    //在一个坐标系中有x坐标、y坐标，加入以坐标(400,240)为圆心，
    //请编程实现,打印出所有在以50为半径的圆中的所有的点的坐标
    int x1,y1;
    int r = 50;
    for (x1 = 400-r;x1 <= 400 + r;x1++)
    {
        for(y1 = 240 - r;y1 <= 240 + r;y1++)
        {
            if((x1 - 400)*(x1 - 400)+(y1 - 240)*(y1 - 240) <= r*r)
                printf("%d %d\n",x1,y1);
        }
    }
    //一维数组
    int a[4];//定义整型数组,数组名是a,数组的长度是4(数组中有4个元素)
    int i;
    for (i = 0;i < 4;i++)
        a[i] = 10 + i;

    for (i = 0;i < 4;i++)
        printf("%d ",a[i]);
    printf("\n");

    int b[10] = {1,2,3,4,5,6,7,8,9,10};
    for (i = 0;i < 10;i++)
        printf("%d ",b[i]);
    printf("\n");

    int c[10] = {1,2,3};
    for (i = 0;i < 10;i++)
        printf("%d ",c[i]);
    printf("\n");

    int d[10] = {0};
    for (i = 0;i < 10;i++)
        printf("%d ",d[i]);
    printf("\n");

    int f[10] ;
    for (i = 0;i < 10;i++)
        printf("%d ",f[i]);
    printf("\n");

    //验证数组元素的地址是连续的
    char ch[] = {'A', 'B', 'C','D'};
    for(i = 0;i < 4; i++)
    {
        printf("%p\n",&ch[i]);//输出存储ch[i]的值的内存空间的首地址
    }
    int arr[] = {1,2,3,4};
    for(i = 0;i < 4; i++)
    {
        printf("%p\n",&arr[i]);//输出存储ch[i]的值的内存空间的首地址
    }

    //求一个数组占用的字节数 sizeof(数组名)
    printf("sizeof(arr) : %d\n",sizeof(arr));

    /*
     * 计算你活了多少天？
     * 1、从键盘上获取出生的年月日 byear bmon bday
     * 2、从键盘上获取当前的年月日 cyear cmon cday
     * 3、计算byear+1 ~ cyear 之间的天数
     * 4、计算bmon,bday 这一天距离 byear,12,31号之间的天数
     * 5、计算cyear,1,1号，到cmon，28/29/30/31号之间的天数 + cday
     * 6、第3、4、5的天数的和
     * */
    int byear,bmon,bday;
    int cyear,cmon,cday;
    printf("plz input birthday:\n");
    scanf("%d %d %d",&byear,&bmon,&bday);

    printf("plz input current day:\n");
    scanf("%d %d %d",&cyear,&cmon,&cday);

    //计算byear+1 ~ cyear 之间的天数
    int i1 = 0;
    int sum = 0;
    for(i1 = byear+1; i1 < cyear; i1++)
    {
        //判断i1年是不是闰年
        if((i1%4==0 && i1%100!=0) || (i1%400==0))
        {
            sum += 366;
        }
        else{
            sum += 365;
        }
    }
    //计算bmon,bday 这一天距离 byear,12,31号之间的天数
    //用一个数组保存每个月的天数
    int days[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
    for(i1 = bmon+1;i1 <= 12; i1++)
        sum += days[i1];
    if(bmon<=3)
    {
        //判断是不是闰年
        if((byear%4==0 && byear%100!=0) || (byear%400==0))
            sum += 1;
    }
    //累加 出生的月份剩余的天数
    sum += days[bmon] - bday + 1;

    //计算cyear,1,1号，到cmon，28/29/30/31号之间的天数 + cday
    for(i1 = 1;i1 < cmon - 1; i1++)
    {
        sum += days[i1];
    }
    sum += cday;
    if(cmon >= 3)
    {
        //判断是不是闰年
        if((cyear%4==0 && cyear%100!=0) || (cyear%400==0))
            sum += 1;
    }
    printf("U have lived %d days !\n",sum);
    return 0;
}