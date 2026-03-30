#include <iostream>
#include <string>
using namespace std;

int main() {
    int score = 0;
    char answer;

    cout << "=== Quiz Game ===" << endl;

    // Question 1
    cout << "\n1. What is the capital of France?" << endl;
    cout << "a) Berlin\nb) Madrid\nc) Paris\nd) Rome" << endl;
    cout << "Your answer: ";
    cin >> answer;
    if (answer == 'c' || answer == 'C') {
        cout << "Correct!" << endl;
        score++;
    } else {
        cout << "Wrong! The correct answer is Paris." << endl;
    }

    // Question 2
    cout << "\n2. Which planet is known as the Red Planet?" << endl;
    cout << "a) Earth\nb) Mars\nc) Jupiter\nd) Venus" << endl;
    cout << "Your answer: ";
    cin >> answer;
    if (answer == 'b' || answer == 'B') {
        cout << "Correct!" << endl;
        score++;
    } else {
        cout << "Wrong! The correct answer is Mars." << endl;
    }

    // Question 3
    cout << "\n3. Who developed the theory of relativity?" << endl;
    cout << "a) Isaac Newton\nb) Albert Einstein\nc) Galileo Galilei\nd) Nikola Tesla" << endl;
    cout << "Your answer: ";
    cin >> answer;
    if (answer == 'b' || answer == 'B') {
        cout << "Correct!" << endl;
        score++;
    } else {
        cout << "Wrong! The correct answer is Albert Einstein." << endl;
    }

    cout << "\n=== Quiz Finished ===" << endl;
    cout << "Your final score: " << score << " out of 3" << endl;

    return 0;
}
