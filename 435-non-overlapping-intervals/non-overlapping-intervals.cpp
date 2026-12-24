class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        int count =0;
        for(int i=0;i<intervals.size()-1;i++){
               int j =intervals[i][1];
               int k =intervals[i+1][0];
                if(j>k){
                    count++;
                    intervals[i + 1][1] = min(j, intervals[i + 1][1]);
                }
        }
        return count;
    }
};