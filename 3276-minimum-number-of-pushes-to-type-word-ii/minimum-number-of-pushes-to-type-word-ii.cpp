class Solution {
public:
    int minimumPushes(string word) {
        int ans = word.size();
        vector<int>freq(26,0);
        for(int i=0;i<word.size();i++){
            freq[word[i]-'a']++;
        }
        sort(freq.rbegin(),freq.rend());
        for(int j=8;j<26;j++){
            ans+=freq[j]*(j/8);
        }
        return ans;
    }
};