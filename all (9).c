#include <stdio.h>
int main(void) {
    int n; long long a=0,b=1,c;
    printf("Enter number of terms: ");
    if(scanf("%d",&n)!=1 || n<0) return 1;
    for(int i=1;i<=n;i++) {
        printf("%lld ",a); c=a+b; a=b; b=c;
    }
    printf("\\n"); return 0;
}





