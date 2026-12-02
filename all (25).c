#include <stdio.h>
int main(int argc,char *argv[]) {
    FILE *fp; int ch,count=0;
    if(argc!=3) { fprintf(stderr,"Usage: %s filename character\\n",argv[0]); return 1; }
    fp=fopen(argv[1],"r"); if(!fp) { perror("File"); return 1; }
    while((ch=fgetc(fp))!=EOF) if(ch==(unsigned char)argv[2][0]) count++;
    fclose(fp); printf("Character '%c' occurs %d time(s).\\n",argv[2][0],count);
    return 0;
}







