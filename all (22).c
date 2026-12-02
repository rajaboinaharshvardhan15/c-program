#include <stdio.h>
int main(void) {
    int a[100],n,*p=a; long sum=0;
    printf("Enter number of elements (1-100): ");
    if(scanf("%d",&n)!=1 || n<1 || n>100) return 1;
    printf("Enter elements: ");
    for(int i=0;i<n;i++) scanf("%d",p+i);
    for(int i=0;i<n;i++) sum+=*(p+i);
    printf("Sum = %ld\\n",sum); return 0;
}





