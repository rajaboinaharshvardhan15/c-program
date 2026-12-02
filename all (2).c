#include <stdio.h>
int main(void) {
    int a,b,c,max,min;
    printf("Enter three numbers: ");
    if(scanf("%d%d%d",&a,&b,&c)!=3) return 1;
    max=min=a;
    if(b>max) max=b; if(c>max) max=c;
    if(b<min) min=b; if(c<min) min=c;
    printf("Maximum = %d\\nMinimum = %d\\n",max,min);
    return 0;
}


