#include <stdio.h>
#include <stdlib.h>
#define DISTANCE 450

int main()
{
    float hours,average_speed;

    // Get travel time from user
    printf("How many hours did it take to travel from Ankara to Istanbul?\n");
    scanf("%f",&hours);

    // Calculate the average speed
    average_speed=DISTANCE/hours;

    // Print the result
    printf("Average speed of the car:%.3f",average_speed);
    return 0;
}
