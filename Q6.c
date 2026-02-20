#include <cs50.h>
#include <stdio.h>

int check_temperature(int temp);

int main(void)
{
    int temperature = get_int("Enter temperature: ");
    int fan = get_int("Fan status (1 = ON, 0 = OFF): ");

    int result = check_temperature(temperature);

    if (result == 1)
    {
        printf("It is Hot.\n");
        if (fan == 0)
        {
            printf("Turn the fan ON.\n");
        }
    }
    else if (result == -1)
    {
        printf("It is Cold.\n");
        if (fan == 1)
        {
            printf("Turn the fan OFF.\n");
        }
    }
    else
    {
        printf("Temperature is Normal.\n");
    }
}

int check_temperature(int temp)
{
    if (temp > 30)
    {
        return 1;
    }
    else if (temp < 15)
    {
        return -1;
    }
    else
    {
        return 0;
}
