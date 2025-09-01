int maxSubarraySum(vector<int>& arr, int k) {
        // code here
        int sum = 0;
        int ans = INT_MIN;
        for(int i=0;i<k;i++)
        {
            sum +=arr[i];
        }
        int r = k;
        int l =0;
        ans = max ( ans, sum)
        while(r<arr.size())
        {
            sum -= arr[l];
            l++;
            sum +=arr[r];
            r++;
            ans  = max(ans, sum);
        }
        return ans;
    }