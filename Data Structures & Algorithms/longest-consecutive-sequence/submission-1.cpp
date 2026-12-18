class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(),nums.end());
        int max_len=0;
        for(int i=0;i<nums.size();i++){
            int curr=nums[i];
            int curr_len=1;
           if(!st.count(curr-1)){
            while(st.count(curr+1)){
                curr++;
                curr_len++;
            }
            max_len=max(max_len,curr_len);
           }
        }

        return max_len;
    }
};
