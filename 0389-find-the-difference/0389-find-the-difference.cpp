class Solution {
public:
    char findTheDifference(string s, string t) {
        map<char,int> freq ; 
        vector<char> result; 
        for(char c : s){
            freq[c]++; 
        }

        for(char c : t){
            freq[c]++; 
        }

        for(auto x : freq){
            if(x.second % 2 == 1){
                return x.first ; 
            }
        }
    return ' ';
    }
};