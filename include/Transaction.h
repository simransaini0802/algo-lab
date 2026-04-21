#ifndef TRANSACTION_H
#define TRANSACTION_H

#include <string>
#include <vector>

class TransactionEngine {
public:
    int precedence(char c);
    std::string infixToPostfix(const std::string& exp);
    int findDuplicateID(std::vector<int>& nums);
};

#endif