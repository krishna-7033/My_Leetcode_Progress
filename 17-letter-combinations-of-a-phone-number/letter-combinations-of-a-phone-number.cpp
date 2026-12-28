class Solution {
public:
    vector<string> letterCombinations(string digits) {
        vector<vector<char>> keypad = {
    {},                    
    {},                     
    {'a', 'b', 'c'},        
    {'d', 'e', 'f'},        
    {'g', 'h', 'i'},        
    {'j', 'k', 'l'},        
    {'m', 'n', 'o'},        
    {'p', 'q', 'r', 's'},   
    {'t', 'u', 'v'},        
    {'w', 'x', 'y', 'z'}   
     };
     vector<string>result={""};
       for (char d : digits) {
            int digit = d - '0';
            vector<string> temp;
       for (string s : result) {
                for (char letter : keypad[digit]) {
                    temp.push_back(s + letter);
                }
            }
            result = temp;
       }
       return result;
    }
};