class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int hr) {
        int maxi = *max_element(piles.begin(), piles.end());
        int l = 1, h=maxi;
        int ans=0;

        while(l <= h){
            int mid = l+(h-l)/2;

            long long time = 0;
            for(auto it : piles){
                if(it <= mid) time+=1;
                else {
                    time += it/mid;
                    if(it%mid != 0) time+=1;
                }
            }

            if(time <= hr){
                ans = mid;
                h = mid-1;
            }
            else{
                l = mid+1;
            }
        }
        return ans;
    }
};