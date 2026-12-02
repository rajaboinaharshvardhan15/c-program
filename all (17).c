#include <stdio.h>
unsigned long long fact_rec(unsigned int n) { return n<=1 ? 1 : n*fact_rec(n-1); }
unsigned long long fact_iter(unsigned int n) { unsigned long long f=1; for(unsigned int i=2;i<=n;i++) f*=i; return f; }
int main(void) {
    int n; printf("Enter n (0 to 20): ");
    if(scanf("%d",&n)!=1 || n<0 || n>20) return 1;
    printf("Recursive factorial = %llu\\nNon-recursive factorial = %llu\\n",fact_rec(n),fact_iter(n));
    return 0;
}

