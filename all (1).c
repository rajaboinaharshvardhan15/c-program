#include <stdio.h>
int main(void) {
    int i; float f;
    printf("Enter an integer and a float: ");
    if (scanf("%d%f",&i,&f)!=2) return 1;
    f=i; printf("Implicit conversion int to float: %.2f\\n",f);
    i=(int)f; printf("Explicit conversion float to int: %d\\n",i);
    return 0;
}

