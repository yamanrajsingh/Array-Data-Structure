 int maxSubarraySum(vector<int> &arr) {
        // Code here
        int n = arr.size();
        int sum = 0;
        int ans = INT_MIN;
        for(int i=0;i<n;i++)
        {
            sum+=arr[i];
            if(sum>ans)
            {
                ans = sum;
            }
             if(sum<0)
            {
                sum = 0;
            }
        }
        return ans;
    }