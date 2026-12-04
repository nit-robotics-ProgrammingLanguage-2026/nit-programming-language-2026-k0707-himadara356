#include <stdio.h>

int is_prime(int x);

int main(void)
{
    int n;
    int s = 0;
    scanf("%d", &n);
    /* TODO: 課題0707 */
    if (n > 10000)
    {
     printf("NG");
    }
    s = is_prime(n);
    return 0;
}

int is_prime(int x)
{
    /* TODO: x が素数なら 1、そうでなければ 0 を返す */
    int i c;
    for (i=2;x<i;++i)
        if(x%i==0)
        {
             ;
        }
        else
            c = c + 1;
    return c;
}
