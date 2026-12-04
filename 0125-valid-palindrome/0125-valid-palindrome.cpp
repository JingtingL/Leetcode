class Solution {
public:
    bool isPalindrome(string s) {
        // //brute force
        // // create two vectors, removing the alphanumerics, one reverse and one normal, then compare and see if they equal each other

        // string normalize = "";
        // int n = s.size();
        // for(int i=0; i<n; i++){
        //     if(isalnum(s[i])){
        //         normalize.push_back(tolower(s[i]));
        //     }
        // } 

        // string r = normalize;
        // reverse(r.begin(), r.end());
        
        // if(normalize == r) {
        //     return true;
        // } else {
        //     return false;
        // }

        //optimal
        /* scan between left and right, shrink if the indexing at a alphanumeric or if s[l]
         * ==s[r], return false immediately if s[l] != s[r]
         */
        
        int n = s.size();
        int left = 0, right = n-1;
        while(left < right){ // safe bc don't have to count the middle if its odd
            if ( !isalnum(s[left]) ){
                left++;
                continue;
            } else if ( !isalnum(s[right])){
                right--;
                continue;
            } else {
                if(tolower(s[left]) == tolower(s[right])){
                    left++;
                    right--;
                } else {
                    return false;
                }
            }
        }
        return true;
    }
};