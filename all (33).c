#include <stdio.h>
int binary_search(int a[],int n,int key) {
    int low=0,high=n-1;
    while(low<=high) { int mid=low+(high-low)/2; if(a[mid]==key) return mid; if(a[mid]<key) low=mid+1; else high=mid-1; }
    return -1;
}
int main(void) {
    int a[100],n,key,pos;
    printf("Enter n (1-100): "); if(scanf("%d",&n)!=1 || n<1 || n>100) return 1;
    printf("Enter %d elements in ascending sorted order: ",n); for(int i=0;i<n;i++) scanf("%d",&a[i]);
    printf("Enter key: "); scanf("%d",&key); pos=binary_search(a,n,key);
    if(pos==-1) printf("Key not found\\n"); else printf("Key found at position %d\\n",pos+1);
    return 0;
}




