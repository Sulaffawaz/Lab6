#include <iostream>
#include <cstdlib>
#include <ctime>
#include <cmath>
using namespace std;

int saraX;
int saraY;

double calDistance(int x1, int y1, int x2, int y2) {
    return sqrt(pow(static_cast<double>(x2) - x1, 2) + pow(static_cast<double>(y2) - y1, 2));
}

int evaluateDistance(int d1, int d2, int d3) {
    if (d1 <= d2 && d1 <= d3)
        return 1;
    else if (d2 <= d1 && d2 <= d3)
        return 2;
    else
        return 3;
}

int main() {
    srand(static_cast<unsigned int>(time(0)));

    saraX = rand();
    saraY = rand();

    int x1 = rand(), y1 = rand();
    int x2 = rand(), y2 = rand();
    int x3 = rand(), y3 = rand();

    cout << "Your Current Location is:\n";
    cout << "longitude: " << saraX << "\n";
    cout << "latitude: " << saraY << "\n";

    double dist1 = calDistance(saraX, saraY, x1, y1);
    double dist2 = calDistance(saraX, saraY, x2, y2);
    double dist3 = calDistance(saraX, saraY, x3, y3);

    int nearest = evaluateDistance(static_cast<int>(dist1), static_cast<int>(dist2), static_cast<int>(dist3));
    cout << "Supermarkt #" << nearest << " is the nearest one\n";

    return 0;
}
