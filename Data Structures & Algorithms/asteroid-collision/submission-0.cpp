class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        vector<int> v;

        for(auto it : asteroids) {
            bool destroyed = false;

            while(!st.empty() && st.top() > 0 && it < 0) {

                if(st.top() < abs(it)) {
                    st.pop();
                }
                else if(st.top() > abs(it)) {
                    destroyed = true;
                    break;
                }
                else {
                    st.pop();
                    destroyed = true;
                    break;
                }
            }

            if(!destroyed) {
                st.push(it);
            }
        }

        while(!st.empty()) {
            v.push_back(st.top());
            st.pop();
        }

        reverse(v.begin(), v.end());

        return v;
    }
};