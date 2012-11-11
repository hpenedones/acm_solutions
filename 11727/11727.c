#include <stdio.h>


int main(int argc, const char *argv[])
{
    int i, n;
    int a, b,c,m;
    
    scanf("%d\n",&n);
    for(i=1; i<=n; i++)
    {
        scanf("%d %d %d",&a, &b, &c);
        
        if ( (a <= b && b <= c) || ( c <= b && b <= a))
            m = b;
        else if ( (a <= c && c <= b) || ( b <= c && c <= a))
            m = c;
        else if ( (b <= a && a <= c) || ( c <= a && a <= b)) 
            m = a ;

        printf("Case %d: %d\n", i, m);

    }
    return 0;
}
