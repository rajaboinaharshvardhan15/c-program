#include <stdio.h>
int main(void) {
    int a[100],n,*p=a;
    printf("Enter number of elements (1-100): ");
    if(scanf("%d",&n)!=1 || n<1 || n>100) return 1;
    for(int i=0;i<n;i++) scanf("%d",p+i);
    printf("Reverse order: ");
    for(int i=n-1;i>=0;i--) printf("%d ",*(p+i));
    printf("\\n"); return 0;
}




