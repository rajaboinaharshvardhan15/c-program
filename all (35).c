#include <stdio.h>
int main(void) {
    int a[100],n,max,t;
    printf("Enter n (1-100): "); if(scanf("%d",&n)!=1 || n<1 || n>100) return 1;
    printf("Enter elements: "); for(int i=0;i<n;i++) scanf("%d",&a[i]);
    for(int i=0;i<n-1;i++) { max=i; for(int j=i+1;j<n;j++) if(a[j]>a[max]) max=j; t=a[i];a[i]=a[max];a[max]=t; }
    printf("Sorted in descending order: "); for(int i=0;i<n;i++) printf("%d ",a[i]); printf("\\n");
    return 0;
}




