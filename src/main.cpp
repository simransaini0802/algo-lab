#include <iostream>
#include <vector>
#include "Account.h"
#include "LRUCache.h"
#include "Graph.h"
#include "Transaction.h"

int main() {
    std::cout << "--- AlgoLab SYSTEM ACTIVATED ---\n" << std::endl;

    // OOP Check
    std::vector<BankAccount*> accounts;
    accounts.push_back(new SavingsAccount("Simran", 5000));
    accounts.push_back(new CheckingAccount("MCA_Dept", 2000));

    for(auto a : accounts) {
        std::cout << "Loading: " << a->getOwner() << " (" << a->getType() << ")\n";
    }

    // DSA - LRU Check
    LRUCache cache(2);
    cache.put("ID1", "Login_Success");
    std::cout << "\nSession Status: " << cache.get("ID1") << std::endl;

    // DSA - Graph Check
    Graph g(5);
    g.addEdge(0, 1); g.addEdge(1, 2);
    std::cout << "Fraud Path (0 to 2): " << (g.checkFraudPath(0, 2) ? "Detected" : "Safe") << std::endl;

    // Clean up
    for(auto a : accounts) delete a;
    return 0;
}