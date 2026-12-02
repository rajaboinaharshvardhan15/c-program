#include <stdio.h>
double power_rec(double x,int n) { if(n==0) return 1; if(n<0) return 1.0/power_rec(x,-n); return x*power_rec(x,n-1); }
double power_iter(double x,int n) { double result=1; int e=n<0?-n:n; for(int i=0;i<e;i++) result*=x; return n<0?1.0/result:result; }
int main(void) {
    double x; int n; printf("Enter base and integer exponent: ");
    if(scanf("%lf%d",&x,&n)!=2 || (x==0 && n<0)) return 1;
    printf("Recursive result = %.6g\\nNon-recursive result = %.6g\\n",power_rec(x,n),power_iter(x,n));
    return 0;
}


