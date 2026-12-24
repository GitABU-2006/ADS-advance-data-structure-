#include <cctype>
#include <iostream>
#include <sstream>
#include <stack>
#include <stdexcept>
#include <string>
using namespace std;

int precedence(char op) {
    if (op == '+' || op == '-') return 1;
    if (op == '*' || op == '/' || op == '%') return 2;
    if (op == '^') return 3;
    return 0;
}

bool isOperator(char ch) {
    return ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '%' || ch == '^';
}

bool isRightAssociative(char op) {
    return op == '^';
}

long long integerPower(long long base, long long exp) {
    if (exp < 0) {
        throw runtime_error("Negative exponent is not supported for integer evaluation");
    }
    long long result = 1;
    while (exp > 0) {
        if (exp & 1) {
            result *= base;
        }
        base *= base;
        exp >>= 1;
    }
    return result;
}

string infixToPostfix(const string& infix) {
    stack<char> ops;
    string postfix;

    for (size_t i = 0; i < infix.length(); ) {
        if (isspace(static_cast<unsigned char>(infix[i]))) {
            i++;
            continue;
        }

        // Read full multi-digit operand.
        if (isdigit(static_cast<unsigned char>(infix[i]))) {
            while (i < infix.length() && isdigit(static_cast<unsigned char>(infix[i]))) {
                postfix += infix[i++];
            }
            postfix += ' ';
        } else if (infix[i] == '(') {
            ops.push(infix[i++]);
        } else if (infix[i] == ')') {
            while (!ops.empty() && ops.top() != '(') {
                postfix += ops.top();
                postfix += ' ';
                ops.pop();
            }
            if (ops.empty()) {
                throw runtime_error("Mismatched parentheses");
            }
            ops.pop(); // Discard '('
            i++;
        } else if (isOperator(infix[i])) {
            char curr = infix[i++];
            while (!ops.empty() && ops.top() != '(' &&
                   (precedence(ops.top()) > precedence(curr) ||
                    (precedence(ops.top()) == precedence(curr) && !isRightAssociative(curr)))) {
                postfix += ops.top();
                postfix += ' ';
                ops.pop();
            }
            ops.push(curr);
        } else {
            throw runtime_error(string("Invalid character in expression: ") + infix[i]);
        }
    }

    while (!ops.empty()) {
        if (ops.top() == '(') {
            throw runtime_error("Mismatched parentheses");
        }
        postfix += ops.top();
        postfix += ' ';
        ops.pop();
    }

    if (!postfix.empty() && postfix.back() == ' ') {
        postfix.pop_back();
    }

    return postfix;
}

long long evaluatePostfix(const string& postfix) {
    stack<long long> values;
    istringstream iss(postfix);
    string token;

    while (iss >> token) {
        if (token.size() == 1 && isOperator(token[0])) {
            if (values.size() < 2) {
                throw runtime_error("Invalid expression: insufficient operands");
            }
            long long rhs = values.top();
            values.pop();
            long long lhs = values.top();
            values.pop();

            char op = token[0];
            switch (op) {
                case '+':
                    values.push(lhs + rhs);
                    break;
                case '-':
                    values.push(lhs - rhs);
                    break;
                case '*':
                    values.push(lhs * rhs);
                    break;
                case '/':
                    if (rhs == 0) throw runtime_error("Division by zero");
                    values.push(lhs / rhs);
                    break;
                case '%':
                    if (rhs == 0) throw runtime_error("Modulo by zero");
                    values.push(lhs % rhs);
                    break;
                case '^':
                    values.push(integerPower(lhs, rhs));
                    break;
            }
        } else {
            values.push(stoll(token));
        }
    }

    if (values.size() != 1) {
        throw runtime_error("Invalid expression");
    }

    return values.top();
}

int main() {
    string infix;
    cout << "Enter infix expression: ";
    getline(cin, infix);

    try {
        string postfix = infixToPostfix(infix);
        long long result = evaluatePostfix(postfix);

        cout << "Postfix expression: " << postfix << endl;
        cout << "Evaluated result: " << result << endl;
    } catch (const exception& ex) {
        cout << "Error: " << ex.what() << endl;
        return 1;
    }

    return 0;
}
