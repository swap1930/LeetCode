class Solution {
public:
    string reversePrefix(string word, char ch) {
        for(int i = 0 ; i < word.length() ; i++){
            if(word[i]==ch){
               int index = i ; 
               int left = 0 ; 
               int right = index ; 

               while(left < right){
                 swap(word[left],word[right]); 
                 left++;
                 right--; 
               }
               return word ; 
            }
           
        }
        return word ; 
    }
};