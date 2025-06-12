#define _CRT_SECURE_NO_WARNINGS
/*--------------------------------------------------------------------------
在庆祝祖国母亲70华诞之际，老师给小乐乐出了一个问题。大家都知道China的英文缩写是CHN，
、那么给你一个字符串s，你需要做的是统计s中子序列“CHN”的个数。
子序列的定义：存在任意下标a < b < c，那么“s[a]s[b]s[c]”就构成s的一个子序列。
如“ABC”的子序列有“A”、“B”、“C”、“AB”、“AC”、“BC”、“ABC”。



输入描述:
输入只包含大写字母的字符串s。(1 ≤ length ≤ 8000)

输出描述:
输出一个整数，为字符串s中子序列“CHN”的数量。

示例1
输入
CCHNCHN
7

示例2
输入
CCHNCHNCHNCHN
输出
30
---------------------------------------------------------------------------*/
int main() {
    char str[8000] = { 0 };
    int count = 0;
    scanf("%s", str);
    char* p = str;
    long long c = 0;
    long long ch = 0;
    long long chn = 0;
    while (*p)
    {
        if (*p == 'C')
            c++;
        else if (*p == 'H')
            ch += c;
        else if (*p == 'N')
            chn += ch;

        p++;

    }
    printf("%lld\n", chn);
    return 0;
}