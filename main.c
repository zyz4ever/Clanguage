#include <stdio.h>
#include <math.h>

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
    return 0;
}