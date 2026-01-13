#include <stdio.h>

int main() {
    int first_angle, second_angle, third_angle;
    printf("Input the value of 1st Angle ");
    scanf("%d", &first_angle);

    printf("Input the value of 2nd Angle ");
    scanf("%d", &second_angle);

    printf("Input the value of 3rd Angle ");
    scanf("%d", &third_angle);

    if (first_angle+second_angle+third_angle==180)
    {
        printf(" *\n * *\n * * *");
    }
    
    return 0;
}