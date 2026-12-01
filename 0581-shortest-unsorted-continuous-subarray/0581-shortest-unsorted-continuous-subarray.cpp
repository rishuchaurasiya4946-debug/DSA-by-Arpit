class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        vector<int> v = nums;

        sort(v.begin(), v.end());

        int i = 0, j = nums.size() - 1;

        while(i < nums.size() && nums[i] == v[i])
            i++;

        while(j >= 0 && nums[j] == v[j])
            j--;

        if(i >= j)
            return 0;

        return j - i + 1;
    }
};