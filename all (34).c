#include <stdio.h>
int main(void) {
    int a[100],n,t;
    printf("Enter n (1-100): "); if(scanf("%d",&n)!=1 || n<1 || n>100) return 1;
    printf("Enter elements: "); for(int i=0;i<n;i++) scanf("%d",&a[i]);
    for(int i=0;i<n-1;i++) for(int j=0;j<n-i-1;j++) if(a[j]>a[j+1]) { t=a[j];a[j]=a[j+1];a[j+1]=t; }
    printf("Sorted in ascending order: "); for(int i=0;i<n;i++) printf("%d ",a[i]); printf("\\n");
    return 0;
}




