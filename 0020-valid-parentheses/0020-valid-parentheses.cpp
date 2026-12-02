class Solution {
public:
    bool isValid(string s) {
        // // Brute force would be to keep deleting the adjacent pair 
        // bool valid = true;
        // while (valid){
        //     valid = false;
        //     int n = s.size();
        //     for (int i = 0; i+1< n; i++){ // you cannot use n-1 here bc after erasing it would be index out of bound, think about reading
        //         if (s[i] == '(' && s[i+1] == ')'){
        //             s.erase(i,2);
        //             valid = true;
        //             break;
        //         } else if (s[i] == '{' && s[i+1] == '}'){
        //             s.erase(i,2);
        //             valid = true;
        //             break;
        //         } else if (s[i] == '[' && s[i+1] == ']'){
        //             s.erase(i,2);
        //             valid = true;
        //             break;
        //         }
        //     }
        // }
        // return s.empty(); // we want to return whether the string is empty, meaning all the matching parenthesis were cleared

        // Optimization using a stack, if we see an closing then the last opening should be a matching opening
        unordered_map<char, char> valid = {{')','('}, {']','['}, {'}','{'}}; // valid open-close
        string stack;
        for (int i=0; i<s.size(); i++){
            if(valid.find(s[i]) != valid.end()){
                if(stack.size() == 0 || valid[s[i]] != stack.back()){
                    return false;
                } else { //valid so pop it
                    stack.pop_back();
                }
            } else {
                stack.push_back(s[i]);
            }
        }
        // edge case what if everything is (, so I need to check whether the stack is empty
        return stack.empty();
    }
};