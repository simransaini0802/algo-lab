#include "Transaction.h"
#include <stack>
#include <unordered_set>

int TransactionEngine::precedence(char c) {
    if (c == '+' || c == '-') return 1;
    if (c == '*' || c == '/') return 2;
    return 0;
}

std::string TransactionEngine::infixToPostfix(const std::string& exp) {
    std::string output;
    std::stack<char> operators;

    for (size_t i = 0; i < exp.size(); ++i) {
        char c = exp[i];
        if (std::isdigit(static_cast<unsigned char>(c))) {
            output.push_back(c);
            while (i + 1 < exp.size() && std::isdigit(static_cast<unsigned char>(exp[i + 1]))) {
                output.push_back(exp[++i]);
            }
            output.push_back(' ');
        } else if (c == '(') {
            operators.push(c);
        } else if (c == ')') {
            while (!operators.empty() && operators.top() != '(') {
                output.push_back(operators.top());
                output.push_back(' ');
                operators.pop();
            }
            if (!operators.empty()) {
                operators.pop();
            }
        } else if (c == '+' || c == '-' || c == '*' || c == '/') {
            while (!operators.empty() && operators.top() != '(' && precedence(operators.top()) >= precedence(c)) {
                output.push_back(operators.top());
                output.push_back(' ');
                operators.pop();
            }
            operators.push(c);
        }
    }

    while (!operators.empty()) {
        if (operators.top() != '(') {
            output.push_back(operators.top());
            output.push_back(' ');
        }
        operators.pop();
    }

    if (!output.empty() && output.back() == ' ') {
        output.pop_back();
    }
    return output;
}

int TransactionEngine::findDuplicateID(std::vector<int>& nums) {
    std::unordered_set<int> seen;
    for (int value : nums) {
        if (seen.count(value)) {
            return value;
        }
        seen.insert(value);
    }
    return -1;
}
