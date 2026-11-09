class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> v;
        vector <int> sample = nums;
        int numsize = nums.size();
        
        
        sort(sample.begin(),sample.end());

        for (int i = 0; i < numsize ; i++){
            if (i > 0 && (sample[i] == sample[i - 1])) continue;
            int j = i + 1;
            int k = numsize - 1;
            

            while(j < k){
                int sum = sample[i] + sample[j] + sample[k];

                if (sum < 0){
                    j++;
                }
                else if (sum > 0){
                    k--;
                }
                else{
                    v.push_back({sample[i],sample[j],sample[k]});
                    j++; k--;

                    while(j < k && (sample[j] == sample[j - 1])) j++;
                }
            }
        }
        return v;
    }
};