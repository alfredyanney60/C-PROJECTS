#include <iostream>
#include <cstdlib>   // for rand() and srand()
#include <ctime>     // for time()

using namespace std;

int main() {
    int min, max, count;

    cout << "=== Random Number Generator ===" << endl;
    cout << "Enter minimum value: ";
    cin >> min;
    cout << "Enter maximum value: ";
    cin >> max;
    cout << "How many numbers to generate? ";
    cin >> count;

    // Seed the random number generator
    srand(time(0));

    cout << "\nGenerated numbers: ";
    for (int i = 0; i < count; i++) {
        int randomNum = min + rand() % (max - min + 1);
        cout << randomNum << " ";
    }
    cout << endl;

    return 0;
}
