#include <iomanip>
#include <iostream>
using namespace std;

int main() {

    double objectMass;
    double planetGravity;
    double objectHeight;

    cin >> objectMass;
    cin >> planetGravity;
    cin >> objectHeight;

    double potentialEnergy = objectMass * planetGravity * objectHeight;

    cout << "Potential energy is " << fixed << setprecision(3) << potentialEnergy << endl;

    return 0;
}