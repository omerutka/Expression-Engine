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
    // TODO
    return 0;
}

// Detection

bool isValidPostfix(const vector<Token>& tokens) {
    // TODO
    return false;
}

bool isValidInfix(const vector<Token>& tokens) {
    // TODO
    return false;
}

// Conversion

vector<Token> infixToPostfix(const vector<Token>& tokens) {
    vector<Token> output;
    // TODO
    return output;
}

// Evaluation

double evalPostfix(const vector<Token>& tokens) {
    ArrayStack<double> stack;
    // TODO
    return 0.0;
}

// Main

int main() {
    string line = "20 * 11 ( 15 - 8 )";
    vector<Token> tokens = tokenize(line);

    for (const auto& t : tokens) {
        cout << "[" << t.value << "] ";
    }
    cout << endl;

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