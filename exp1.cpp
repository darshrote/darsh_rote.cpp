
#include <stdio.h>

int main()
{
    int DATA[10], item, k = 0, loc = -1, i;

    printf("Enter array elements: ");

    for (i = 0; i < 10; i++)
    {
        scanf("%d", &DATA[i]);
    }

    printf("Enter element to be searched: ");
    scanf("%d", &item);

    while (k < 10 && loc == -1)
    {
        if (item == DATA[k])
        {
            loc = k;
        }
        k++;
    }

    if (loc == -1)
    {
        printf("Search is unsuccessful.");
    }
    else
    {
        printf("Search is successful.");
        printf("\n%d is found at location %d", item, loc + 1);
    }

    return 0;
}
