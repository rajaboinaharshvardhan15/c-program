#include <stdio.h>
int main(void) {
    int n,bits[8],i;
    printf("Enter a positive number (0 to 255): ");
    if(scanf("%d",&n)!=1 || n<0 || n>255) { printf("Invalid input\\n"); return 1; }
    for(i=7;i>=0;i--) { bits[i]=n%2; n/=2; }
    printf("Binary equivalent: ");
    for(i=0;i<8;i++) printf("%d",bits[i]);
    printf("\\n"); return 0;
}





