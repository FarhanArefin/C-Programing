#include <stdio.h>

int main()
{
    int minutes, hours, remaining;

    printf("Enter the minutes: ");
    scanf("%d", &minutes);

    hours = minutes / 60;
    remaining = minutes % 60;

    printf("Hours = %d\n", hours);
    printf("Minutes = %d", remaining);

    return 0;
}
