#include <stdio.h>
int main(void) {
    int n,temp,digit,sum=0,rev=0;
    printf("Enter a non-negative integer: ");
    if(scanf("%d",&n)!=1 || n<0) return 1;
    temp=n;
    do { digit=temp%10; sum+=digit; rev=rev*10+digit; temp/=10; } while(temp>0);
    printf("Sum of digits = %d\\n",sum);
    if(rev==n) printf("%d is a palindrome\\n",n);
    else printf("%d is not a palindrome\\n",n);
    return 0;
}






