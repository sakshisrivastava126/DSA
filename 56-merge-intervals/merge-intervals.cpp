class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> ans;
        sort(intervals.begin(), intervals.end());
        if(intervals.size()==1) return intervals;

        int p = intervals[0][0];
        int q = intervals[0][1];
        
        for(int i=0; i<intervals.size()-1; i++){
            int lm = intervals[i+1][0];
            int rm = intervals[i+1][1];

            if(lm <= q && rm > q){
                q = rm;
            }
            else if(lm > q){
                ans.push_back({p, q});
                p = lm;
                q = rm;
                continue;
            }
            else if(q > lm && q > rm){
                continue;
            } 
        }
        ans.push_back({p, q});
        return ans;
    }
};