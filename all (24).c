#include <stdio.h>
#include <ctype.h>
int main(void) {
    char src[256],dst[256]; int ch; FILE *in,*out;
    printf("Enter source and destination file names: ");
    if(scanf("%255s%255s",src,dst)!=2) return 1;
    in=fopen(src,"r"); if(!in) { perror("Source file"); return 1; }
    out=fopen(dst,"w"); if(!out) { perror("Destination file"); fclose(in); return 1; }
    while((ch=fgetc(in))!=EOF) fputc(islower((unsigned char)ch)?toupper((unsigned char)ch):ch,out);
    fclose(in); fclose(out); printf("File copied with lowercase letters converted to uppercase.\\n");
    return 0;
}






