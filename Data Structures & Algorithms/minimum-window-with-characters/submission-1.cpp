class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char , int> m = {};
        int l2 = s.size();

        if((t.size()) > l2) return "";

        if(s == t) return s;

        int have = 0; int need = 0;
        int min_len = INT_MAX; 

        for(char ch : t){
            m[ch]++;
        }
        
        need = m.size();

        unordered_map<char , int> window = {};
        // window = m;
        // for (auto  it = window.begin(); it != window.end(); ++it){
        //     it->second = 0;
        // }

        int l = 0;
        int start_idx = 0;; 

        for(int r = 0; r < l2; r++){
            char c = s[r];
            if (m.count(c)){
                window[c]++;
                if (window[c] == m[c]){
                    have++;
                }
            }
        

            while(need == have){

                if(r - l + 1 < min_len){
                    min_len = r - l + 1;
                    start_idx = l;
                }


                if(m.count(s[l])){
                    if(window[s[l]] == m[s[l]]){
                        have--;
                    }
                    window[s[l]]--;
                }

                l++;
            }
        }
        return (min_len == INT_MAX) ? "" : s.substr(start_idx, min_len);

    }
};
 