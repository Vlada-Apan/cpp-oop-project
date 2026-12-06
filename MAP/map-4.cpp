#include <iostream>
#include <string>
#include <map>
int firstUniqueChar(const std::string& s){
    std::map<char, int> charCount;
    
    for(char c : s){
        charCount[c]++;
    }
    
    for(int i = 0; i < s.length(); i ++){
        if(charCount[s[i]] == 1){
            return i;
        }
    }
    return -1;
}
int main()
{
    std::string s1 = "leetcode";
    std::cout << firstUniqueChar(s1) << std::endl;
    
    std::string s2 = "loveleetcode";
    std::cout << firstUniqueChar(s2) <<std::endl;

    return 0;
}
