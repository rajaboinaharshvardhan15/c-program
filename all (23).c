#include <stdio.h>
int main(int argc,char *argv[]) {
    char name[256]; int ch; FILE *fp;
    if(argc>=2) snprintf(name,sizeof name,"%s",argv[1]);
    else { printf("Enter file name: "); if(scanf("%255s",name)!=1) return 1; }
    fp=fopen(name,"r"); if(!fp) { perror("Unable to open file"); return 1; }
    while((ch=fgetc(fp))!=EOF) putchar(ch);
    fclose(fp); return 0;
}





