#include <stdio.h>
#include <string.h>
void insert_substring(char s[],const char sub[],int pos) {
    char temp[256]; strcpy(temp,s+pos); s[pos]='\\0'; strcat(s,sub); strcat(s,temp);
}
void delete_chars(char s[],int pos,int n) {
    int len=(int)strlen(s); if(pos<0 || pos>len || n<0) return;
    if(pos+n>len) n=len-pos; memmove(s+pos,s+pos+n,strlen(s+pos+n)+1);
}
int main(void) {
    char s[256],sub[128]; int pos,n,choice;
    printf("Enter main string (no spaces): "); if(scanf("%255s",s)!=1) return 1;
    printf("1.Insert substring  2.Delete characters: "); scanf("%d",&choice);
    if(choice==1) {
        printf("Enter substring: "); scanf("%127s",sub);
        printf("Enter position (0 to %lu): ",(unsigned long)strlen(s)); scanf("%d",&pos);
        if(pos<0 || pos>(int)strlen(s) || strlen(s)+strlen(sub)>=sizeof s) return 1;
        insert_substring(s,sub,pos);
    } else if(choice==2) {
        printf("Enter position and number of characters to delete: "); scanf("%d%d",&pos,&n);
        if(pos<0 || pos>(int)strlen(s) || n<0) return 1; delete_chars(s,pos,n);
    } else return 1;
    printf("Resulting string: %s\\n",s); return 0;
}








