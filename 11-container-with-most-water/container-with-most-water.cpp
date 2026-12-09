class Solution {
public:
    int maxArea(vector<int>& height) {
        int ans = 0;
        int l =0, r=height.size()-1;

        while(l < r){
            int mini = min(height[l], height[r]);
            int curr = mini*(r-l);
            ans = max(ans, curr);
            if(height[l] < height[r]){
                l++;
            }
            else{
                r--;
            }
        }
        return ans;
    }
};