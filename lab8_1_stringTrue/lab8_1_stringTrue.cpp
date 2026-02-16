#include <iostream>
#include <string>

using namespace std;

int CountStdCpp(const string& s) {
    int count = 0;
    size_t pos = s.find_first_of("+-=");
    while (pos != string::npos) {
        count++;
        pos = s.find_first_of("+-=", pos + 1);
    }
    return count;
}

string ReplaceStdCpp(string s) {
    string result = "";
    for (char c : s) {
        if (c == '+' || c == '-' || c == '=') {
            result += "**";
        }
        else {
            result += c;
        }
    }
    return result;
}

int main() {
    string str;

    cout << "enter string: ";
    getline(cin, str);

    cout << "count: " << CountStdCpp(str) << endl;

    string result = ReplaceStdCpp(str);
    cout << "modified string: " << result << endl;

    return 0;
}