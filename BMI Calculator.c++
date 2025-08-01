#include <iostream>
using namespace std;

int main() {
    float weight, height;
    cout << "Weight (kg): ";
    cin >> weight;
    cout << "Height (m): ";
    cin >> height;

    float bmi = weight / (height * height);
    cout << "Your BMI: " << bmi << endl;

    return 0;
}
