using namespace std;

class Solution {
public:
    bool isValid(string s) {
        unordered_map<char, char> my_map = {
            {')','('},
            {']', '['},
            {'}', '{'}
        };
        stack<char> my_stack;

        for (char ch : s) {
            if (my_map.count(ch)) {
                if (my_stack.empty() || my_stack.top() != my_map[ch]) {
                    return false;
                }
                my_stack.pop();
            }
            else {
                my_stack.push(ch);
            }
        }

        return my_stack.empty();
        
        
    }
};
