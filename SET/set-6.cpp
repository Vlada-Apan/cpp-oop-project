#include <iostream>
#include <set>
#include <iterator>
int rangeCount(const std::set<int>& s, int low, int high){
    auto it_low = s.lower_bound(low);
    auto it_high = s.upper_bound(high);
    
    if(it_low == s.end() || it_low == it_high){
        return 0;
    }
    
    return std::distance(it_low, it_high);
}
int main()
{
std::set<int> s = {1, 3, 5, 7, 9, 11, 13};

std::cout << rangeCount(s, 5, 11) << std::endl;
std::cout << rangeCount(s, 10, 100) << std::endl;


    return 0;
}
