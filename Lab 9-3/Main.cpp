#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

// Prints the array, placing parentheses around runs
void displayRun(int values[], int size) {
    bool inRun = false;

    for (int i = 0; i < size; i++) {
        // Check if a run starts here
        if (i < size - 1 && values[i] == values[i + 1]) {
            if (!inRun) {
                cout << "(";   // open parenthesis at start of run
                inRun = true;
            }
        }
        else {
            // If we were in a run and it ends here, close it
            if (inRun) {
                cout << values[i] << ") ";
                inRun = false;
                continue;
            }
        }

        // Normal printing
        cout << values[i] << " ";
    }
}

bool hasRun(int values[], int size) {
    for (int i = 0; i < size - 1; i++) {
        if (values[i] == values[i + 1])
            return true;
    }
    return false;
}

// MAIN PROGRAM
int main() {
    const int SIZE = 20;
    int rolls[SIZE];

    srand(time(0));

    // Generate 20 random die rolls (1–6)
    for (int i = 0; i < SIZE; i++) {
        rolls[i] = rand() % 6 + 1;
    }

    // Determine if a run exists
    bool runPresent = hasRun(rolls, SIZE);

    // Print header
    if (runPresent)
        cout << "has run: ";
    else
        cout << "no run:  ";

    // Print the sequence with runs marked
    displayRun(rolls, SIZE);

    cout << endl;
    return 0;
}