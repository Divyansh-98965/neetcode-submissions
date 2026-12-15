class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        stack<int> s; 
        vector<int> r(n, 0);
        vector<int> l(n, 0);
        // right nearest smaller 
        for(int i = n - 1; i >= 0; i--){
            while(s.size() > 0 && heights[s.top()] >= heights[i]){
                s.pop();
            }
            r[i] = s.empty() ? n : s.top();
            s.push(i);
        } 

        while (!s.empty()){
            s.pop();
        }
        // left smallest value
        for(int i = 0 ; i < n; i++){
            while(s.size() > 0 && heights[s.top()] >= heights[i]){
                s.pop();
            }
            l[i] = s.empty() ? -1 : s.top();
            s.push(i);
        }
        int ans = 0;
        for (int i = 0; i < n; i++){
            
            int width = r[i] - l[i] - 1;
            // if (l[i] == -1 && r[i] == -1){
            //     width = n - 1;
            // }
            // else if (l[i] == -1 && r[i] != -1){
            //     width = r[i] - 1;
            // }
            // else if (l[i] != -1 && r[i] == -1){
            //     width = n - l[i] - 1;
            // }
            // else{
            //     width = r[i] - l[i] - 1;
            // }

            int currArea = heights[i] * width;
            ans = max(ans, currArea);
        }
        return ans;
    }
};