#include <stdio.h>
#include <math.h>
int main(void) {
    int n,a[100],i,j,t; double sum=0,mean,var=0;
    printf("Enter number of elements (1-100): ");
    if(scanf("%d",&n)!=1 || n<1 || n>100) return 1;
    for(i=0;i<n;i++) { if(scanf("%d",&a[i])!=1) return 1; sum+=a[i]; }
    mean=sum/n;
    for(i=0;i<n;i++) var+=(a[i]-mean)*(a[i]-mean);
    var/=n;
    for(i=0;i<n-1;i++) for(j=0;j<n-i-1;j++) if(a[j]>a[j+1]) { t=a[j];a[j]=a[j+1];a[j+1]=t; }
    printf("Mean=%.2f\\nVariance=%.2f\\nStandard deviation=%.2f\\nSorted elements: ",mean,var,sqrt(var));
    for(i=0;i<n;i++) printf("%d ",a[i]);
    printf("\\n"); return 0;
}








