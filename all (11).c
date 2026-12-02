#include <stdio.h>
#include <math.h>
int main(void) {
    double a,b,c,d;
    printf("Enter coefficients a, b, c: ");
    if(scanf("%lf%lf%lf",&a,&b,&c)!=3 || a==0) { printf("Invalid quadratic equation\\n"); return 1; }
    d=b*b-4*a*c;
    if(d>0) printf("Two real roots: %.2f and %.2f\\n",(-b+sqrt(d))/(2*a),(-b-sqrt(d))/(2*a));
    else if(d==0) printf("Equal real roots: %.2f\\n",-b/(2*a));
    else printf("Complex roots: %.2f + %.2fi and %.2f - %.2fi\\n",-b/(2*a),sqrt(-d)/(2*a),-b/(2*a),sqrt(-d)/(2*a));
    return 0;
}







