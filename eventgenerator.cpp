#include <iostream>
#include <cstdlib>   // for rand() and srand()
#include <ctime>     // for time()

using namespace std;

int main() {
    // List of possible events
    string events[] = {
        "Birthday Party",
        "Wedding Ceremony",
        "Business Meeting",
        "Concert",
        "Sports Match",
        "Graduation",
        "Festival",
        "Conference",
        "Workshop",
        "Picnic"
    };

    int numEvents = sizeof(events) / sizeof(events[0]);

    // Seed the random number generator
    srand(time(0));

    // Generate a random event
    int randomIndex = rand() % numEvents;

    cout << "Generated Event: " << events[randomIndex] << endl;

    return 0;
}
