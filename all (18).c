#include <stdio.h>
int gcd_rec(int a,int b) { return b==0 ? (a<0?-a:a) : gcd_rec(b,a%b); }
int gcd_iter(int a,int b) { int t; while(b!=0) { t=a%b; a=b; b=t; } return a<0?-a:a; }
int main(void) {
    int a,b; printf("Enter two integers: ");
    if(scanf("%d%d",&a,&b)!=2) return 1;
    printf("Recursive GCD = %d\\nNon-recursive GCD = %d\\n",gcd_rec(a,b),gcd_iter(a,b));
    return 0;
}


