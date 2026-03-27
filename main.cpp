#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <cctype>

#include "ArrayStack.h"

using namespace std;

// Token

struct Token {
    string value;   // number, operator, or parenthesis
};

// Tokenizer

vector<Token> tokenize(const string& line) {
    vector<Token> tokens;
    int i =0;
    while (i < line.length()) {
        char c = line[i];
        // Skip Whitespace
        if (isspace(c)) {
            i++;
            continue;
        }
        // Number
        if (isdigit(c)) {
            string num;
            while (i < line.length() && isdigit(line[i])) {
                num += line[i];
                i++;
            }
            tokens.push_back({num});
            continue;
        }
        // Operator or Parenthesis
        if (c== '+' || c== '-' || c== '*' || c== '/' || c== ')' || c== '(') {
            tokens.push_back({string(1, c)});
            i++;
            continue;
        }
        // Invalid
        i++;
    }
    return tokens;
}

// Helpers

bool isOperator(const string& s) {
    return s == "+" || s == "-" || s == "*" || s == "/";
}

int precedence(const string& op) {
    if (op == "+" || op == "-") return 1;
    if (op == "*" || op == "/") return 2;
    return 0;
}

// Detection

bool isValidPostfix(const vector<Token>& tokens) {
    int count = 0;

    for (const auto& t : tokens) {
        string val = t.value;
        // number
        if (isdigit(val[0])) {
            count++;
        }
        // Operator
        else if (isOperator(val)) {
            if (count < 2) return false;
            count--;
        }
        else {

            // Invalid
            return false;
        }
    }
    return count == 1;
}

bool isValidInfix(const vector<Token>& tokens) {
    ArrayStack<string> stack;
    bool expectOperand = true;
    for (const auto& t : tokens) {
        string val = t.value;
        // Numbers
        if (isdigit(val[0])) {
            if (!expectOperand) return false;
            expectOperand = false;
        }
        // Opening parenthesis
        else if (val == "(") {
            if (!expectOperand) return false;
            stack.push(val);
        }
        // Closing parenthesis
        else if (val == ")") {
            if (expectOperand) return false;
            if (stack.empty()) return false;
            stack.pop();
        }
        // Operator
        else if (isOperator(val)) {
            if (expectOperand) return false;
            expectOperand = true;
        }
        // Invalid
        else {
            return false;
        }
    }
    return !expectOperand && stack.empty();
}

// Conversion

vector<Token> infixToPostfix(const vector<Token>& tokens) {
    vector<Token> output;
    ArrayStack<string> stack;

    for (const auto& t : tokens) {
        string val = t.value;
        // Numbers
        if (isdigit(val[0])) {
            output.push_back(t);
        }
        // (
        else if (val == "(") {
            stack.push(val);
        }
        // )
        else if (val == ")") {
            while (!stack.empty() && stack.top() != "(") {
                output.push_back({stack.top()});
                stack.pop();
            }
            stack.pop();
        }
        // Operator
        else if (isOperator(val)) {
            while (!stack.empty() &&
                   isOperator(stack.top()) &&
                   precedence(stack.top()) >= precedence(val)) {
                output.push_back({stack.top()});
                stack.pop();
                   }
            stack.push(val);
        }
    }
    // Pop the remaining operators
    while (!stack.empty()) {
        output.push_back({stack.top()});
        stack.pop();
    }
    return output;
}

// Evaluation

double evalPostfix(const vector<Token>& tokens) {
    ArrayStack<double> stack;

    for (const auto& t : tokens) {
        string val = t.value;
        if (isdigit(val[0])) {
            stack.push(stod(val));
        }
        else if (isOperator(val)) {
            double y = stack.top(); stack.pop();
            double x = stack.top(); stack.pop();
            double result = 0.0;

            if (val == "+") result = x + y;
            else if (val == "-") result = x - y;
            else if (val == "*") result = x * y;
            else if (val == "/") result = x / y;
            stack.push(result);
        }
    }
    return stack.top();
}

// Main

int main() {
    // TEMP TEST
    vector<string> tests = {
        "1 + 2 * 3",
        "( 1 + 2 ) * 9",
        "4 / 2 / 2",
        "9 + 10 * 1 - 2",
        "3 + + 4"
    };
    for (const auto& line : tests) {
        auto tokens = tokenize(line);
        if (isValidInfix(tokens)) {
            cout << line << " |||||||| ";
            auto postfix = infixToPostfix(tokens);
            for (const auto& t : postfix) {
                cout << t.value << " ";
            }
            cout << endl;
        } else {
            cout << line << " |||||||| INVALID" << endl;
        }
    }
    return 0;
}
    /* string line;
    getline(cin, line);

    vector<Token> tokens = tokenize(line);

    if (isValidPostfix(tokens)) {
        cout << "FORMAT: POSTFIX\n";
        cout << "RESULT: " << evalPostfix(tokens) << "\n";
    }
    else if (isValidInfix(tokens)) {
        vector<Token> postfix = infixToPostfix(tokens);
        cout << "FORMAT: INFIX\n";
        cout << "POSTFIX: ";
        for (const auto& t : postfix) {
            cout << t.value << " ";
        }
        cout << "\n";
        cout << "RESULT: " << evalPostfix(postfix) << "\n";
    }
    else {
        cout << "FORMAT: NEITHER\n";
        cout << "ERROR: invalid expression\n";
    }

    return 0;
} */