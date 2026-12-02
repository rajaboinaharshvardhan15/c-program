#include <stdio.h>
#include <string.h>
int main(void) {
    char s[200],ch; int pos=-1;
    printf("Enter string (no spaces): "); if(scanf("%199s",s)!=1) return 1;
    printf("Enter character to find: "); scanf(" %c",&ch);
    for(int i=0;s[i];i++) if(s[i]==ch) { pos=i; break; }
    printf("Position = %d\\n",pos); return 0;
}






