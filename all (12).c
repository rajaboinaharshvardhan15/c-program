#include <stdio.h>
int main(void) {
    int n,a[100],min,max; long sum=0;
    printf("Enter number of elements (1-100): ");
    if(scanf("%d",&n)!=1 || n<1 || n>100) return 1;
    for(int i=0;i<n;i++) { printf("Element %d: ",i+1); if(scanf("%d",&a[i])!=1) return 1; sum+=a[i]; }
    min=max=a[0];
    for(int i=1;i<n;i++) { if(a[i]<min) min=a[i]; if(a[i]>max) max=a[i]; }
    printf("Minimum=%d\\nMaximum=%d\\nAverage=%.2f\\n",min,max,(double)sum/n);
    return 0;
}







