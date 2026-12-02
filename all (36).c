#include <stdio.h>
int main(void) {
    int a[100],n,key,j;
    printf("Enter n (1-100): "); if(scanf("%d",&n)!=1 || n<1 || n>100) return 1;
    printf("Enter elements: "); for(int i=0;i<n;i++) scanf("%d",&a[i]);
    for(int i=1;i<n;i++) { key=a[i]; j=i-1; while(j>=0 && a[j]>key) { a[j+1]=a[j]; j--; } a[j+1]=key; }
    printf("Sorted in ascending order: "); for(int i=0;i<n;i++) printf("%d ",a[i]); printf("\\n");
    return 0;
}




