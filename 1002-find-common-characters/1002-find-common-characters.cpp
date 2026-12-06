class Solution {
public:
    vector<string> commonChars(vector<string>& words) {
        vector<int> minfreq(26,INT_MAX);

        for(const string& word : words){
            vector<int> currentfreq(26,0);

            for(char c : word){
                currentfreq[c-'a']++; 
            }

            for(int i = 0 ; i < 26 ; i++){
                minfreq[i] = min(minfreq[i],currentfreq[i]); 
            }
        }

        vector<string> result ;

        for(int i = 0 ; i < 26 ; i++){
            while(minfreq[i] > 0){
                result.push_back(string(1,'a' + i)); 
                minfreq[i]-- ; 
            }
        }
        return result ; 
    }
};