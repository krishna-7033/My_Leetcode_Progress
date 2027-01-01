class Solution {
public:
    vector<int> numberGame(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int>result;
        for(int i=0;i<nums.size();i++){
            int k = i+1;
            if(i%2==0){
                result.push_back(nums[k]);
                result.push_back(nums[i]);
            }
            continue;
        }
        return result;
    }
};