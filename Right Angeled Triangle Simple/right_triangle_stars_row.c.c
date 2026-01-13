#include <stdio.h>

int main() {
    int length_of_triangle;
    printf("What is the length of the triagle? ");
    scanf("%d", &length_of_triangle);

    for (int i=1; i<=length_of_triangle+1; i++){
        for (int j=1; j<=i; j++){
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}