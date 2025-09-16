 vector<int> rearrangeArray(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n,0);
        int p=0,nv=1;
        for(int i=0;i<n;i++)
        {
            if(nums[i]>0)
            {
              ans[p]=nums[i];
              p=p+2;
            }
            else
            {
              ans[nv] = nums[i];
              nv+=2;
            }
        }
        return ans;
    }