#include<stdio.h>
int main ()
{
      int T ;
    scanf("%d", &T);
    
   
    for (int i = 0; i < T; i++) {
        long long int m, a, b, c;
        scanf("%lld %lld %lld %lld", &m, &a, &b, &c);
        
        long long int multi = a * b * c;
        
        
        if (multi == 0) {
            printf("-1\n");
        }
        
        else if (m % multi == 0) {
            printf("%lld\n", m / multi);
        }
       
        else {
            printf("-1\n");
        }
    }
    
    return 0;
   
}   