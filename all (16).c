#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int r,c,**a,**t;
    printf("Enter rows and columns: ");
    if(scanf("%d%d",&r,&c)!=2 || r<1 || c<1) return 1;
    a=malloc(r*sizeof(*a)); t=malloc(c*sizeof(*t));
    if(!a || !t) return 1;
    for(int i=0;i<r;i++) { a[i]=malloc(c*sizeof(**a)); if(!a[i]) return 1; }
    for(int j=0;j<c;j++) { t[j]=malloc(r*sizeof(**t)); if(!t[j]) return 1; }
    printf("Enter matrix elements:\\n");
    for(int i=0;i<r;i++) for(int j=0;j<c;j++) scanf("%d",&a[i][j]);
    for(int i=0;i<r;i++) for(int j=0;j<c;j++) t[j][i]=a[i][j];
    printf("Transpose:\\n");
    for(int i=0;i<c;i++) { for(int j=0;j<r;j++) printf("%d ",t[i][j]); printf("\\n"); }
    for(int i=0;i<r;i++) free(a[i]); for(int j=0;j<c;j++) free(t[j]); free(a); free(t);
    return 0;
}
