class Solution {
public:
    bool isValid(string s) {
        unordered_map<char, char> valid = {{')','('}, 
                                           {'}','{'}, 
                                           {']','['}};
        vector<int> parenthesis;

        for (char i : s){
            if (i == '(' || i == '{' || i == '['){
                parenthesis.push_back(i);
            } else {
                char validBack = valid[i];
                if (parenthesis.size() >= 1 && parenthesis.back() == validBack){
                    parenthesis.pop_back();
                } else {
                    return false;
                }
            }
        }

        if(parenthesis.size() == 0){
            return true;
        }
        return false;
    }
};