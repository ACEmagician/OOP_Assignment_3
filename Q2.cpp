#include <iostream>
#include <stack>
#include <string>
#include <unordered_map>

bool isValid(std::string s) {
    std::stack<char> st;
    // Map for easy lookup of matching pairs
    std::unordered_map<char, char> brackets = {
        {')', '('}, {'}', '{'}, {']', '['}
    };

    for (char c : s) {
        // If it's a closing bracket
        if (brackets.count(c)) {
            if (st.empty() || st.top() != brackets[c]) {
                return false;
            }
            st.pop();
        } else {
            // It's an opening bracket
            st.push(c);
        }
    }
    return st.empty();
}