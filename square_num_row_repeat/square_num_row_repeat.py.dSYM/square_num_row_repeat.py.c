#include <stdio.h>

int main() {
    int edges;
    printf("give me the length of the edges ");
    scanf("%d", &edges);

    for (int i=1; i<=edges; i++){
        for (int j=1; j<=edges; j++){
            printf("%d", i);
        }
        printf("\n");
    }
    return 0;
}