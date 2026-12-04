class Solution {
public:
    bool isPalindrome(string s) {
        //brute force
        // create two vectors, removing the alphanumerics, one reverse and one normal, then compare and see if they equal each other

        string normalize = "";
        int n = s.size();
        for(int i=0; i<n; i++){
            if(isalnum(s[i])){
                normalize.push_back(tolower(s[i]));
            }
        } 

        string r = normalize;
        reverse(r.begin(), r.end());
        
        if(normalize == r) {
            return true;
        } else {
            return false;
        }
    }
};