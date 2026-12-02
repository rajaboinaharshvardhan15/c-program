#include <stdio.h>
int copy(FILE *in,FILE *out) { int ch; while((ch=fgetc(in))!=EOF) if(fputc(ch,out)==EOF) return 0; return 1; }
int main(void) {
    char f1[256],f2[256],f3[256]; FILE *a,*b,*c;
    printf("Enter first, second and destination file names: ");
    if(scanf("%255s%255s%255s",f1,f2,f3)!=3) return 1;
    a=fopen(f1,"r"); b=fopen(f2,"r");
    if(!a || !b) { perror("Input file"); if(a) fclose(a); if(b) fclose(b); return 1; }
    c=fopen(f3,"w"); if(!c) { perror("Output file"); fclose(a); fclose(b); return 1; }
    if(!copy(a,c) || !copy(b,c)) { printf("Error while merging files\\n"); }
    fclose(a); fclose(b); fclose(c); printf("Files merged into %s\\n",f3); return 0;
}








