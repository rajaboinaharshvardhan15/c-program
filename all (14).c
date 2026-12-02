#include <stdio.h>
int main(void) {
    int r,c,a[20][20],b[20][20];
    printf("Enter rows and columns (max 20): ");
    if(scanf("%d%d",&r,&c)!=2 || r<1 || c<1 || r>20 || c>20) return 1;
    printf("Enter first matrix:\\n");
    for(int i=0;i<r;i++) for(int j=0;j<c;j++) scanf("%d",&a[i][j]);
    printf("Enter second matrix:\\n");
    for(int i=0;i<r;i++) for(int j=0;j<c;j++) scanf("%d",&b[i][j]);
    printf("Sum:\\n");
    for(int i=0;i<r;i++) { for(int j=0;j<c;j++) printf("%d ",a[i][j]+b[i][j]); printf("\\n"); }
    return 0;
}








