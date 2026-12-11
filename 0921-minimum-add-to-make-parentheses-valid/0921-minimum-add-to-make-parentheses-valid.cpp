class Solution {
public:
    int minAddToMakeValid(string s) {
        int n = s.length();
        stack<char> st;
        int c = 0;
        for (int i = 0; i < n; i++) {
            if(s[i] == '('){
                st.push(s[i]);
            }
            else if(!(st.empty()) && s[i] == ')'){
                st.pop();
            }
            else c++;
        }
        while(!st.empty()){
            c++; st.pop();
        }
        return c;
    }
};