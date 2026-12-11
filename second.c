#include <stdio.h>
int main() {
    char name[100];
    
    printf("Enter your name: ");
    
    scanf("%[^\n]", name);
    
    printf("Well, %s! The start is the only hard part. So start and make sure you finish what you start.\n", name);
    
    printf("Always remember, to give it your best and make memories that last. Because it's not what we take with us when we go, but what we leave behind that defines us.\n");
    
    return 0;
}