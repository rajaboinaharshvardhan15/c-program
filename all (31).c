#include <stdio.h>
#include <ctype.h>
int main(void) {
    int ch,lines=0,words=0,chars=0,inword=0,last='\n'; 
    printf("Enter text (press Ctrl+D on Linux/macOS or Ctrl+Z then Enter on Windows to finish):\\n");
    while((ch=getchar())!=EOF) {
        chars++; if(ch=='\\n') lines++;
        if(isspace((unsigned char)ch)) inword=0;
        else if(!inword) { words++; inword=1; }
        last=ch;
    }
    if(chars>0 && last!='\\n') lines++;
    printf("Lines = %d\\nWords = %d\\nCharacters = %d\\n",lines,words,chars);
    return 0;
}






