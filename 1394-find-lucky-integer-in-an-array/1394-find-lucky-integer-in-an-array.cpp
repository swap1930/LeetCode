class Solution {
public:
    int findLucky(vector<int>& arr) {
        map<int,int> freq; 

        for(int x : arr){
            freq[x]++; 
        }
        int val = -1 ; 
        for(auto x : freq){
            if(x.first == x.second){
                val = x.first ; 
            }
        }
        return val ; 
    }
};