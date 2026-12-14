#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Recommendation
{
    string name;
    double score;
};

int main()
{
    cout << "==================================" << endl;
    cout << " AI Recommendation Platform" << endl;
    cout << "==================================" << endl;

    vector<Recommendation> recommendations =
    {
        {"Embedded AI Toolkit", 9.1},
        {"Analytics Dashboard", 8.7},
        {"Predictive Engine", 8.2}
    };

    cout << "\nRecommended Solutions:\n";

    for(auto &r : recommendations)
    {
        cout << r.name
             << " Score="
             << r.score
             << endl;
    }

    return 0;
}


Compile :

g++ main.cpp -o recommendation_app
./recommendation_app