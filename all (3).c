#include <stdio.h>
#include <math.h>
int main(void) {
    double p,r,t,si,ci;
    printf("Enter principal, annual rate (%%), and time in years: ");
    if(scanf("%lf%lf%lf",&p,&r,&t)!=3) return 1;
    si=p*r*t/100.0; ci=p*pow(1+r/100.0,t)-p;
    printf("Simple Interest = %.2f\\nCompound Interest = %.2f\\n",si,ci);
    return 0;
}



