class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> window; 
        int l = 0, best=0; 
        int n = s.size();

        for (int r=0; r<n; r++){
            while(window.count(s[r]) > 0){
                window.erase(s[l]);
                l++;
            }

            window.insert(s[r]);
            best = max(best, r-l+1);
        }
        return best;

    }
};