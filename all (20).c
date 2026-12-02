#include <stdio.h>
int main(void) {
    int a[100],n,*p=a;
    printf("Enter number of elements (1-100): ");
    if(scanf("%d",&n)!=1 || n<1 || n>100) return 1;
    for(int i=0;i<n;i++) { printf("Element %d: ",i+1); scanf("%d",p+i); }
    printf("Array elements: ");
    for(int i=0;i<n;i++) printf("%d ",a[i]);
    printf("\\n"); return 0;
}



