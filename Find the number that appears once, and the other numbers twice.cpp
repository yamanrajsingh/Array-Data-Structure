 int singleNumber(vector<int>& nums) {
    // 2^2 = 0
    // 0^x =x;
        int x=0;
        for(int i=0;i<nums.size();i++)
        {
          x=x^nums[i];
        }
        return x;
    }