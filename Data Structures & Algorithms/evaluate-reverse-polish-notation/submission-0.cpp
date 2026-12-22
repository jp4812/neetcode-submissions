class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int ans = 0;
        for (auto it : tokens) {
            if (it != "+" && it != "-" && it != "*" && it != "/") {
                st.push(stoi(it));
            } else {
                int op1 = st.top();
                st.pop();
                int op2 = st.top();
                st.pop();
                
                if (it == "+") ans = op2 + op1;
                else if (it == "-") ans = op2 - op1;
                else if (it == "*") ans = op2 * op1;
                else if (it == "/") ans = op2 / op1;
                
                st.push(ans);
            }
        }
        return st.top();
    }
};
