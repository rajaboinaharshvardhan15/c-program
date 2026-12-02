#include <stdio.h>
#include <string.h>
int main(void) {
    char s[200]; int ok=1;
    printf("Enter a string (no spaces): ");
    if(scanf("%199s",s)!=1) return 1;
    int n=(int)strlen(s);
    for(int i=0;i<n/2;i++) if(s[i]!=s[n-1-i]) { ok=0; break; }
    if(ok) printf("%s is a palindrome\\n",s); else printf("%s is not a palindrome\\n",s);
    return 0;
}









