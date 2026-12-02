#include <stdio.h>
#include <string.h>
int value(char c) { switch(c) { case 'I':return 1; case 'V':return 5; case 'X':return 10; case 'L':return 50; default:return 0; } }
int main(void) {
    char s[32]; int total=0;
    printf("Enter Roman numeral (I to L): ");
    if(scanf("%31s",s)!=1) return 1;
    for(int i=0;s[i];i++) {
        int v=value(s[i]); if(!v) { printf("Invalid Roman numeral\\n"); return 1; }
        if(s[i+1] && v<value(s[i+1])) total-=v; else total+=v;
    }
    if(total<1 || total>50) printf("Value is outside I to L\\n");
    else printf("Decimal equivalent = %d\\n",total);
    return 0;
}







