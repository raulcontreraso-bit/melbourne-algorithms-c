#include <stdio.h>

int main() {
    printf("Welcome back to Unix and C!\n");
    
    printf("Press Enter to close this window...");
    getchar(); // <-- This freezes the window!
    
 
    return 0;
}