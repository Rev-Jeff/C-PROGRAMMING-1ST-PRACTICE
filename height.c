#include <stdio.h>
int main() {
    int height;
    printf("Enter your height in centimeters: ");
    scanf("%d", &height);
    
    if (height < 150) {
        printf("You are considered short.\n");
    } else if (height >= 150 && height <= 180) {
        printf("You have an average height.\n");
    } else {
        printf("You are considered tall.\n");
    }
    
    return 0;
}