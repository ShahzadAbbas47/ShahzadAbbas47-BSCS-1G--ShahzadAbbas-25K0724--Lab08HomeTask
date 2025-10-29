#include <stdio.h>

int main() {
    int i, j;
    int stars = 1, nums = 1, letters = 1;
    
    for(i = 1; i <= 5; i++) {
        for(j = 1; j <= stars; j++)
            printf("* ");
        printf(" | ");
        for(j = 1; j <= nums; j++)
            printf("%d ", j);
        printf(" | ");
        for(j = 1; j <= letters; j++)
            printf("%c ", 'A' + j - 1);
        printf("\n");
        
        stars += 2;
        nums += 2;
        letters += 2;
    }
    return 0;
}

