#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main()
{
    char s[1005];
    scanf("%s", s);

    int len = strlen(s);

    int sum1 = 0, sum2 = 0;

    for (int i=0 ; i<len ; i++) {
        if (i & 1) sum1 += s[i] - '0';
        else sum2 += s[i] - '0';
    }

    printf("%d", abs(sum1 - sum2));
}
