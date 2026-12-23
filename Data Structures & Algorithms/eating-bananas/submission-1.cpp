class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int left = 1;
        int right = INT_MIN;
        if (piles.size() == 0) return -1;
        for (auto& i : piles){
            if (i > right){
                right = i;
            }
        }
        int ans = INT_MAX;

        while (left <= right){
            int mid = (int (floor(left + ((right - left)/2))));
            cout << mid << " ";
            long long int time = 0;

            for(auto& i : piles){
                time +=  (long long int) (ceil ((double) i/mid));
            }
            // if time is greater than h we need to increase the rate to make answer lower
            if (time > h){
                left = mid + 1;
            }
            else if(time <= h){ // we need to decrease the rate to find a more fitting ans 
                right = mid - 1;
                ans = min(ans, mid);
            }
        }
        return ans;
    }
};
