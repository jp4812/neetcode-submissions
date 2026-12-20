class Solution {
public:
    int maxArea(vector<int>& heights) {
        int left=0;
        int right=heights.size()-1;
        int max_area=INT_MIN;
        while(left<=right){
            int height=min(heights[left],heights[right]);
            int width=abs(right-left);
            max_area=max(max_area,height*width);
            if(heights[left]<heights[right]){
                left++;
            }
            else{
                right--;
            }
        }
        return max_area;
    }
};
