#include <stdio.h>
int main(void) {
    int n,rows;
    printf("Enter number and number of rows: ");
    if(scanf("%d%d",&n,&rows)!=2 || rows<0) return 1;
    for(int i=1;i<=rows;i++) printf("%d x %d = %d\\n",n,i,n*i);
    return 0;
}




