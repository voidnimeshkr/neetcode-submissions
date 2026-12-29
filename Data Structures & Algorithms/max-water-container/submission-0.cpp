class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maximum = 0;
        int left = 0;
        int right = heights.size()-1;
        while(left<right){
            int w = right - left;
            int hg= min(heights[left],heights[right]);
            int current = w*hg;
            maximum = max(current , maximum);
            heights[left]<heights[right]?left++:right--;
        }
        return maximum;
    }
};
