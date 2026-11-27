class Solution {
public:
    int trap(vector<int>& height) {
        int left = 0;
        int right = height.size() - 1;

        int leftMax = 0;
        int rightMax = 0;
        int water = 0;

        while (left < right) {
            if (height[left] < height[right]) {
                leftMax = max(leftMax, height[left]);

                // Calculate water trapped at left position
                water += leftMax - height[left];

                left++;
            }
            else {
                rightMax = max(rightMax, height[right]);

                // Calculate water trapped at right position
                water += rightMax - height[right];

                right--;
            }
        }

        return water;
    }
};
