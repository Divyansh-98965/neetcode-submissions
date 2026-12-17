class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        // # Brute force approach
        // # left = 0
        // # right = len(s1)

        // # for i in range(len(s2)):
        // #     substr = sorted(s2[left:right])
        // #     if substr == sorted(s1):
        // #         return True
        // #     left += 1
        // #     right += 1

        // # return False

        // Optimized approach 

    
        vector<int> t1(26, 0);
        vector<int> t2(26,0);
        
        int n1 = s1.size();
        int n2 = s2.size();
        if(n1 > n2) return false;

        //making t1 hash map
        for(int i = 0; i < n1; i++){
            t1[s1[i] - 'a']++;
            t2[s2[i] - 'a']++;
        }

        if (t1 == t2) return true;

        // leaving values sub comming values add
        for(int i = 0; i < n2 - n1; i++){
            t2[s2[i] - 'a']--;
            t2[s2[i + n1] - 'a']++;
            if(t1 == t2) return true;
        } 

        return false;
        
    }
};
        
