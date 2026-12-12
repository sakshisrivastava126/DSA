class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int l=0, h=n-1;
        int ans=INT_MAX; 

        while(l<=h){
            int mid = l+(h-l)/2;

            if(nums[mid] < nums[h]){
                ans = min(nums[mid], ans);
                h = mid-1;
            }
            else{
                ans = min(nums[l], ans);
                l = mid+1;
            }
        }
        return ans;
    }
};