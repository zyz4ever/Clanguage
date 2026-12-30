#include <stdio.h>
#include <math.h>

int sum()
{
    int n = 0;//保存求和的结果
    int i;
    for (i = 0; i <= 100; i++)
        n += i;
    return n;
}


float sum2(int a, float b, float c)
{
    float x;
    x = a + b + c;
    return x;
}

int cnt = 100;//全局变量，能够在整个程序中被访问到
//global
//int g_cnt;//全局变量如果没有被初始化会被默认初始化为0

int sum1 = 123445567778;

void die()
{
    sum1--;
}
void birth()
{
    sum1++;
}

void func3()
{
    int cnt = 1000;//局部变量，如果和全局变量重名，会覆盖全局变量(在本函数内使用cnt是个局部变量)
    cnt++;//操作的是局部变量
    printf("cnt: %d\n",cnt);
}
void func4()
{
    printf("cnt: %d\n",cnt);
}

int max1(int a, int b)
{
    int c = 10;//局部变量
    {
        int c;//局部变量
        int d = 100;
        c = 100;
        printf("c: %d\n",c);
    }
    printf("c: %d\n",c);
    //printf("d: %d\n",d);//编译报错，因为d是定义在上面那对{}中的局部变量，他的作用域是在上面那对{}中


    return a>b?a:b;//形参，参数列表里面的变量
}

void func1()
{

}

//在LCD显示一张图片
int func2()
{
    //1 打开图片
    //如果打开图片失败 return -1
    //2 把图片显示在LCD
    //3 关闭图片
    return 0;//成功显示了图片
}

void func()
{
    int i,j;
//    int n = 0;
    for (i = 0; i < 10; i++)
    {
        int n = 0;
        for (j = 0; j < 100; j++)
        {
            n++;
        }
    }
//    printf("n: %d ",n);
}

int main()
{
    int arr[] = {1,2,3,4};
    //求arr数组中的所有元素的和
    int sum = 0;//保存最终求和的结果
    for(int i = 0;i < sizeof(arr)/sizeof(arr[0]); i++)
    {
        sum += arr[i];
    }
    printf("sum : %d\n",sum);

    //求数组中的最大值
    //假设数组中的第0个元素就是最大值 max = arr[0]
    int max;
    max = arr[0];
    //分别拿数组中的其他元素和max比较大小，如果该值比max要大，max就赋值为该元素
    for (int i = 1;i < sizeof(arr)/sizeof(arr[0]); i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
    }
    printf("max:%d\n",max);


    //判断一个数组是否为升序数组
    int test[] = {1,3,4,5,6};
    //遍历数组中的每个元素，拿后面的一个和前面的一个比较大小
    //如果后面的比前面的要大，则继续往后比较，如果整个数组都比较完毕了而且没有发现后面的元素比
    // 前面的元素小，则说明是升序，否则就不是
    int i;
    for (i = 0;i < sizeof(test)/ sizeof(test[0])-1; i++)
    {
//        if (test[i+1]>=test[i])
//            continue;
        if(test[i+1] < test[i])
        {
            printf("NO\n");
            break;
        }

    }
    if (i == sizeof(test)/ sizeof(test[0])-1)
        printf("YES\n");

    //一维数组进行逆置
    int arr1[] = {1, 3, 2, 8, 9, 6, 10, 5};
    int len = sizeof(arr1)/ sizeof(arr1[0]); //数组的长度
    //循环len/2次
    for (i = 0; i < len/2; i++)
    {
        //每次循环时，将a[i]和a[j]进行互换, i + j = len - 1;
        int tmp;
        tmp = arr1[i];
        arr1[i] = arr1[len-1-i];
        arr1[len-1-i] = tmp;

    }
    for (i = 0;i < len; i++)
        printf("%d ",arr1[i]);
    printf("\n");

    int x = 0;
    int a[10]; //定义一个一维数组
    int a2[4][6];//定义一个4行6列的二维数组,二维数组中的每个元素的数据类型是int
    int j,k;//j:作为行下标，k作为列下标
    //一行一行访问
    for (j = 0; j < 4 ; j++)//访问行
    {
        for (k = 0; k < 6; k++)//访问每一行的每一列
        {
            a2[j][k] = ++x;
        }
    }
    for (j = 0; j < 4 ; j++)//访问行
    {
        for (k = 0; k < 6; k++)//访问每一行的每一列
        {
            printf("%d ",a2[j][k]);
        }
        printf("\n");
    }
    printf("***********************\n");
    //一列一列访问
    for (k = 0; k < 6 ; k++)//访问列
    {
        for (j = 0; j < 4; j++)//访问每一列的每一行
        {
            printf("%d ",a2[j][k]);
        }
        printf("\n");

    }

    printf("***********************\n");
    //不指定行进行初始化
    int b[][4] = {1,2,3,4,5,6,7,8,9,10};//3行4列
    for (i = 0;i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            printf("%d ",b[i][j]);
        }
        printf("\n");
    }

    int q,y;
    q = 10;
    y = 100;

    int ret;//定义了一个int变量ret 接收函数max的返回值
    ret = max1(q,y);
    printf("ret:%d\n",ret);
//    printf("%d\n",a);形参有作用域，在函数栈里面，生命周期，被调用后内存创建空间，return后释放内存空间
    max1(1,2);
    max1(10,y);
    ret = max1(10,10.14);//10.14强制转换成10
    printf("ret:%d\n",ret);




    func2();//我不关心图片是否成功显示了
    ret = func2();
    if (ret == -1)
    {

    }
    func3();
    func4();
    return 0;
}