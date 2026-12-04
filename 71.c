#include <stdio.h>
int main()
{
    int n, marks, count = 0;
    int max = 0, min = 100;
    int sum = 0;

    scanf("%d", &n);

    for(int i = 1; i <= n; i++)
    {
        scanf("%d", &marks);

        if(marks >= 40)
            count++;

        if(marks > max)
            max = marks;

        if(marks < min)
            min = marks;

        sum = sum + marks;
    }

    printf("Passed = %d\n", count);
    printf("Highest = %d\n", max);
    printf("Lowest = %d\n", min);
    printf("Average = %.2f", (float)sum/n);

    return 0;
}