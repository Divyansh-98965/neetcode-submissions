class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        int l = 0;
        int r = n - 1;
        int lmax = -1,rmax = -1;
        int water = 0;
        while(l < r){
            if (height[l] <= height[r]){
                lmax = max(height[l], lmax);
                water += lmax - height[l];
                l++;
            }
            else if (height[r] < height[l]){
                rmax = max(height[r], rmax);
                water += rmax - height[r];
                r--;
            }
        }
        return water;
    }
};