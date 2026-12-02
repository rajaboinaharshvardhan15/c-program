#include <stdio.h>
#include <string.h>
int main(void) {
    char names[50][100],temp[100]; int n;
    printf("Enter number of names (1-50): ");
    if(scanf("%d",&n)!=1 || n<1 || n>50) return 1;
    for(int i=0;i<n;i++) { printf("Name %d: ",i+1); if(scanf("%99s",names[i])!=1) return 1; }
    for(int i=0;i<n-1;i++) for(int j=0;j<n-i-1;j++)
        if(strcmp(names[j],names[j+1])>0) { strcpy(temp,names[j]); strcpy(names[j],names[j+1]); strcpy(names[j+1],temp); }
    printf("Names in alphabetical order:\\n");
    for(int i=0;i<n;i++) printf("%s\\n",names[i]);
    return 0;
}



