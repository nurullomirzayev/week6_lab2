#include <iostream>
#include <string>
using namespace std;

string convertMillis(long millis) {
    long totalSeconds = millis / 1000;
    long seconds = totalSeconds % 60;
    long totalMinutes = totalSeconds / 60;
    long minutes = totalMinutes % 60;
    long hours = totalMinutes / 60;

    return to_string(hours) + ":" + to_string(minutes) + ":" + to_string(seconds);
}

int main() {
    long millis;
    cout << "Enter milliseconds: ";
    cin >> millis;

    cout << "Converted time (h:m:s): " << convertMillis(millis) << endl;

    return 0;
}