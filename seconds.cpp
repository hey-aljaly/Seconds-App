#include <iostream>
using namespace std;

int main() {
    int hh, mm, ss;

    cout << "Please enter your elapsed time (in HH:MM:SS format): ";
    cin >> hh >> mm >> ss;

    int totalSeconds = (hh * 3600) + (mm * 60) + ss;
    cout << "Elapsed time in seconds= " << totalSeconds << " seconds." << endl;

    return 0;
}