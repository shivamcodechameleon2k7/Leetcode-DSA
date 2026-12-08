class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = 0;
        
        for (int x : nums) {
            total += x;
        }

        long long prefix = 0;
        long long minDiff = LLONG_MAX;
        int ans = 0;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            prefix += nums[i];

            long long leftAvg = prefix / (i + 1);

            long long rightAvg = 0;

            if (i != n - 1) {
                rightAvg = (total - prefix) / (n - i - 1);
            }

            long long diff = abs(leftAvg - rightAvg);

            if (diff < minDiff) {
                minDiff = diff;
                ans = i;
            }
        }

        return ans;
    }
};


/*
Explanation (step-by-step)
1. Calculate total sum: Find the sum of all array elements.
2. Maintain prefix sum: Add each element while traversing the array.
3. Calculate left average: Divide prefix sum by the number of elements on the left.
4. Calculate right average: Subtract prefix sum from total and divide by remaining elements.
5. Calculate difference: Take the absolute difference between both averages.
6. Update answer: Store the index whenever you find a smaller difference.
*/