#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;

    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid\n");
        return 0;
    }

    int *data = (int *)malloc(n * sizeof(int));

    if (data == NULL)
    {
        return 0;
    }

    int min, max;
    long long sum = 0;

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &data[i]);

        if (i == 0)
        {
            min = data[i];
            max = data[i];
        }

        if (data[i] < min)
        {
            min = data[i];
        }

        if (data[i] > max)
        {
            max = data[i];
        }

        sum += data[i];
    }

    double avg = (double)sum / n;

    printf("min=%d max=%d avg=%.2f\n", min, max, avg);

    free(data);

    return 0;
}
