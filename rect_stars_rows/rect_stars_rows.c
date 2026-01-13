#include <stdio.h>

int main() {
    int length, width;

    printf("what is the length of your rectangle? ");
    scanf("%d", &length);

    printf("what is the width of your traingle? ");
    scanf("%d", &width);

    for (int i=1; i<length+1; i++){
        for (int j=1;j<width+1; j++){
            printf("* ");
        }
    printf("\n");
    }
    
    return 0;
}