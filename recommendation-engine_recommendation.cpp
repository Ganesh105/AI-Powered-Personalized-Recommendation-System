#include <iostream>
using namespace std;

double getRecommendationScore(
        double preferenceWeight,
        double popularity)
{
    return (preferenceWeight * 0.7) +
           (popularity * 0.3);
}