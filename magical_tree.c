#include <stdio.h>
int main() {
    int n;
    scanf("%d", &n);
    int spaces = 5 + (n - 1) / 2; 
    int stars = 1;          
    int max_stars = n + 10;
    while (stars <= max_stars) {
        for (int j = 1; j <= spaces; j++) {
            printf(" ");
        }

        for (int j = 1; j <= stars; j++) {
            printf("*");
        }

        printf("\n"); 

        spaces = spaces - 1; 
        stars = stars + 2;   
    }

    for (int i = 1; i <= 5; i++) {
        
        for (int j = 1; j <= 5; j++) {
            printf(" ");
        }

        for (int j = 1; j <= n; j++) {
            printf("*");
        }

        printf("\n"); 
    }

    return 0;
}