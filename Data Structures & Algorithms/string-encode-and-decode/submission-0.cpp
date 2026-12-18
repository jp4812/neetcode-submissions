class Solution {
public:
    string str;
    string encode(vector<string>& strs) {
        str = "";
        for(auto it:strs){
            str += to_string(it.size()) + '#' + it;
        }
        return str;
    }
    vector<string> decode(string s) {
        vector<string> ans;
        int len = s.length();
        int i = 0;
        while(i < len){
            int j = i;
            while(s[j] != '#'){
                j++;
            }
            int length = stoi(s.substr(i, j - i));
            ans.push_back(s.substr(j + 1, length));
            i = j + 1 + length;
        }
        return ans;
    }
};
