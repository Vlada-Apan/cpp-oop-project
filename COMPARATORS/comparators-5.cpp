#include <iostream>
#include <vector>
#include <string>
#include <set>
#include <map>

class Transaction{
    public:
    std::string category;
    double amount;
    int timestamp;
    
    Transaction(std::string c, double a, int t) : category(c), amount(a), timestamp(t){}
    
    bool operator<(const Transaction& other) const {
        if(category != other.category){
            return category < other.category;
        }
        return timestamp < other.timestamp;
    }
};

class TransactionManager {
private:
std::map<std::string, std::set<Transaction>> data;

public:
void addTransaction(const Transaction& t) {
data[t.category].insert(t);
}

double getTotalByCategory(const std::string& category) {
    auto it = data.find(category);
    if (it == data.end()) return 0.0;

    double total = 0.0;
    for (const auto& t : it->second) {
        total += t.amount;
    }
    return total;
}

double getTotalByCategoryInTimeRange(const std::string& category, int start, int end) {
    auto it = data.find(category);
    if (it == data.end()) return 0.0;

    const std::set<Transaction>& transSet = it->second;
    double total = 0.0;

    for (const auto& t : transSet) {
        if (t.timestamp >= start && t.timestamp <= end) {
            total += t.amount;
        }
    }
    return total;
}

std::vector<std::string> getAllCategories() {
    std::vector<std::string> categories;
    for (const auto& pair : data) {
        categories.push_back(pair.first);
    }
    return categories;
}
};

int main() {
TransactionManager manager;
manager.addTransaction(Transaction("Food", 50.0, 1000));
manager.addTransaction(Transaction("Transport", 20.0, 1001));
manager.addTransaction(Transaction("Food", 30.0, 1002));
manager.addTransaction(Transaction("Food", 25.0, 1500));

std::cout << manager.getTotalByCategory("Food") << std::endl; 
std::cout
          << manager.getTotalByCategoryInTimeRange("Food", 1000, 1002) << std::endl; 
          
auto categories = manager.getAllCategories();
for (const auto& cat : categories) {
    std::cout << cat << " ";
}
std::cout << std::endl;

return 0;
}
