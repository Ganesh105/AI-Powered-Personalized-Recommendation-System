#include <iostream>

double updateUserPreference(
        double currentWeight,
        bool liked)
{
    if(liked)
        return currentWeight + 0.5;

    return currentWeight - 0.5;
}