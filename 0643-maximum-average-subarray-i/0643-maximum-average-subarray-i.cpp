class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int left = 0;
        // int right = k - 1;
        int maxSum = INT_MIN;
        int sum = 0;
        for(int i = 0 ; i < nums.size() ; i++)
        {   
            sum += nums[i];

            if(i - left + 1 == k)
            {
                maxSum = max(maxSum,sum);

                //now remove left element
                sum -= nums[left];

                left++;
            }
        }
        return (double)maxSum / k;
    }
};