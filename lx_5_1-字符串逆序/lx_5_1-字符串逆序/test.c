#define  _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<string.h>

void function(char arr[], int n)
{
    char* p = &arr[0];
    for (int i = n; i >= 0; i--)
    {
        printf("%c", *(p + i));
    }
}
int main() {
    char arr[10000] = { 0 };
    scanf("%[^\n]s", arr);
    int sz = strlen(arr) - 1;
    function(arr, sz);
    return 0;

}
