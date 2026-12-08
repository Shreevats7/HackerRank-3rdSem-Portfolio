#include <bits/stdc++.h>

using namespace std;

/*
 * Complete the 'timeConversion' function below.
 *
 * The function is expected to return a STRING.
 * The function accepts STRING s as parameter.
 *
 * Time Complexity: O(1) - Fixed-length string operations on a 10-character string.
 * Space Complexity: O(1) - Constant extra space for formatting the output string.
 */

string timeConversion(string s) {
    string period = s.substr(8, 2);      // "AM" or "PM"
    int hour = stoi(s.substr(0, 2));     // "01" through "12"
    string rest = s.substr(2, 6);        // ":MM:SS"

    if (period == "AM") {
        if (hour == 12) {
            hour = 0;                    // 12:xx:xx AM -> 00:xx:xx
        }
    } else {                             // period == "PM"
        if (hour != 12) {
            hour += 12;                  // 01..11 PM -> 13..23; 12 PM remains 12
        }
    }

    ostringstream oss;
    oss << setw(2) << setfill('0') << hour << rest;
    return oss.str();
}

int main() {
    ofstream fout(getenv("OUTPUT_PATH"));

    string s;
    getline(cin, s);

    string result = timeConversion(s);

    fout << result << "\n";

    fout.close();

    return 0;
}