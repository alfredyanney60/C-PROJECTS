#include <iostream>
#include <string>
using namespace std;

// Function to apply Luhn Algorithm
bool isValidCard(const string& cardNumber) {
    int sum = 0;
    bool alternate = false;

    // Traverse digits from right to left
    for (int i = cardNumber.length() - 1; i >= 0; i--) {
        int digit = cardNumber[i] - '0';

        if (alternate) {
            digit *= 2;
            if (digit > 9) {
                digit -= 9;
            }
        }
        sum += digit;
        alternate = !alternate;
    }

    return (sum % 10 == 0);
}

int main() {
    string cardNumber;
    cout << "Enter credit card number: ";
    cin >> cardNumber;

    if (isValidCard(cardNumber)) {
        cout << "Card number is VALID." << endl;
    } else {
        cout << "Card number is INVALID." << endl;
    }

    return 0;
}
