#include <stdio.h>

double
AverageOfElements(int *array, int length)
{
    double sum = 0;
    for (int i = 0; i < length; ++i) { sum += array[i]; }
    return sum / length;
}

int
main()
{
    int array[5];
    int length = sizeof(array) / sizeof(*array);

    printf("Enter %d numbers:\n", length);
    for (int i = 0; i < length; ++i)
    {
        printf("%d: ", i + 1);
        scanf("%d", &array[i]);
    }

    printf("Average of elements: %0.2lf\n", AverageOfElements(array, length));

    return 0;
}
