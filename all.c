#include <stdio.h>
int main(void) {
    int a,b;
    printf("Enter two integers: ");
    if (scanf("%d%d",&a,&b)!=2) return 1;
    printf("a+b=%d\\na-b=%d\\na*b=%d\\n",a+b,a-b,a*b);
    if (b!=0) printf("a/b=%d\\na%%b=%d\\n",a/b,a%b);
    else printf("Division and modulus by zero are undefined.\\n");
    printf("a>b=%d, a<b=%d, a==b=%d\\n",a>b,a<b,a==b);
    printf("(a&&b)=%d, (a||b)=%d, (!a)=%d\\n",a&&b,a||b,!a);
    printf("a&b=%d, a|b=%d, a^b=%d, ~a=%d\\n",a&b,a|b,a^b,~a);
    printf("a<<1=%d, a>>1=%d\\n",a<<1,a>>1);
    printf("Pre-increment of a: %d\\n",++a);
    printf("Post-increment of b: %d\\n",b++);
    printf("After post-increment b=%d\\n",b);
    return 0;
}

