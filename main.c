#include <stdio.h>

int is_prime(int x);

int main(void)
{
    int n;
    int s = 0;
    int j = 0;
    int z = 0;
    scanf("%d", &n);
    /* TODO: 課題0707 */
    if (n > 10000)
    {
     printf("NG");
    
    }
    if (n <= 10000)
    {
    for (j=1;n>=j;++j)
        {
    s = is_prime(j);
            z +=s ;
        }
    printf("%d",z);
    }
    return 0;
}

int is_prime(int x)
{
    /* TODO: x が素数なら 1、そうでなければ 0 を返す */
    int i,c;
       if(x==1)
       {
           return 0;
           
       }
      if(x==2) 
      {
          return 1;
      }
    for (i=2;x>i;++i)
        if(x%i==0)
        {
             return 0;
        }
        
            return 1;
}
