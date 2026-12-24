#include <cctype>
#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isPalindrome(const string& str) {
    stack<char> st;
    string cleaned;

    for (char ch : str) {
        if (isalnum(static_cast<unsigned char>(ch))) {
            char lower = static_cast<char>(tolower(static_cast<unsigned char>(ch)));
            cleaned += lower;
            st.push(lower);
        }
    }

    for (char ch : cleaned) {
        if (ch != st.top()) {
            return false;
        }
        st.pop();
    }

    return true;
}

int main() {
    string input;
    cout << "Enter a string: ";
    getline(cin, input);

    if (isPalindrome(input)) {
        cout << "Palindrome" << endl;
    } else {
        cout << "Not a palindrome" << endl;
    }

    return 0;
}
