class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n= nums.size();
        int c=0;
        int mc=0;

        if (n==0)
        {
            return 0;
        }

        for (int i = 0; i < n; i++) {
            if (nums[i]==1)
            {
                c++;
                if (c>mc)
                {
                    mc=c;
                }

            }
            else
            {
                c=0;

            }
        }
        return mc;
    }
};