#include <stdio.h>
int linear_search(int a[],int n,int key) { for(int i=0;i<n;i++) if(a[i]==key) return i; return -1; }
int main(void) {
    int a[100],n,key,pos;
    printf("Enter n (1-100): "); if(scanf("%d",&n)!=1 || n<1 || n>100) return 1;
    printf("Enter elements: "); for(int i=0;i<n;i++) scanf("%d",&a[i]);
    printf("Enter key: "); scanf("%d",&key); pos=linear_search(a,n,key);
    if(pos==-1) printf("Key not found\\n"); else printf("Key found at position %d\\n",pos+1);
    return 0;
}




