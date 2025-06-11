#define _CRT_SECURE_NO_WARNINGS
/*-------------------------------------------------------------------------------------------------------------
描述：不好复制，这里直接给到题目链接
题目链接：https://www.nowcoder.com/practice/351b3d03e410496ab5a407b7ca3fd841?tpId=290&tqId=39926&ru=/exam/oj
----------------------------------------------------------------------------------------------------------------*/
#include <stdio.h>

int main() {
    int n = 0;
    int m = 0;
    int arr[10][10] = { 0 };
    scanf("%d %d", &n, &m);
    for (int i = 0;i < n;i++)
    {
        for (int j = 0;j < m;j++)
        {
            scanf("%d ", &arr[i][j]);
        }
    }
    for (int i = 0;i < m;i++)
    {
        for (int j = 0;j < n;j++)
        {
            printf("%d ", arr[j][i]);
        }
        printf("\n");
    }
    return 0;
}