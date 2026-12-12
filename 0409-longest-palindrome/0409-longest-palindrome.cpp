class Solution {
public:
    int longestPalindrome(string s) {
        // Build the map to store each letter
        unordered_map<char, int> letters; // at most 56 slots from 26 lower case + 26 upper case
        for (char c : s){
            letters[c] +=1;
        }

        // counting the palindrome
        int count = 0;
        for (char c : s){
            if(letters[c]%2 == 0){ // even
                count += letters[c];
                letters[c] = 0;
            } else {
                count += letters[c] - 1;
                letters[c] = 1;
            }
        }

        for (char c:s){
            if (letters[c] > 0){
                count+=1;
                break;
            }
        }
        return count;
    }
};