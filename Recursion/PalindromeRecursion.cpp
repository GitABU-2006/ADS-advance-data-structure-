#include <cctype>
#include <iostream>
#include <string>
using namespace std;

bool isPalindrome(const string& str, int left, int right) {
    if (left >= right) {
        return true;
    }
    if (str[left] != str[right]) {
        return false;
    }
    return isPalindrome(str, left + 1, right - 1);
}

int main() {
    string input, cleaned;
    cout << "Enter a string: ";
    getline(cin, input);

    for (char ch : input) {
        if (isalnum(static_cast<unsigned char>(ch))) {
            cleaned += static_cast<char>(tolower(static_cast<unsigned char>(ch)));
        }
    }

    if (isPalindrome(cleaned, 0, static_cast<int>(cleaned.length()) - 1)) {
        cout << "Palindrome" << endl;
    } else {
        cout << "Not a palindrome" << endl;
    }

    return 0;
}
