class Solution {
public:
    int trap(vector<int>& heights) {
        int n = heights.size();
        vector<int> lmax(n,0);
        vector<int> rmax(n,0);
        int maxi = 0;
        for(int i = 0;i<n;i++){
            maxi = max(heights[i],maxi);
          lmax[i] = maxi;
        }
        maxi = 0;
         for(int i = n-1;i >= 0;i--){
            maxi = max(heights[i],maxi);
          rmax[i] = maxi;
        }

        int ans = 0;
        for(int i = 0;i<n;i++){
            int h = min(lmax[i],rmax[i]);
            ans += (h-heights[i]);
        }
        return ans;
    }
};