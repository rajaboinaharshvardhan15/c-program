#include <stdio.h>
int main(void) {
    float p;
    printf("Enter percentage: ");
    if(scanf("%f",&p)!=1) return 1;
    if(p<0 || p>100) printf("Invalid percentage\\n");
    else if(p<40) printf("Failed\\n");
    else if(p<60) printf("Second class\\n");
    else if(p<70) printf("First class\\n");
    else printf("Distinction\\n");
    return 0;
}



