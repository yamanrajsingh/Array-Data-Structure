 int cntSubarrays(vector<int> &arr, int k) {
        // code here
        unordered_map<int,int>m;
        int n = arr.size();
        int sum =0;
        int ans =0;
        m[sum]=1;
        for(int i=0;i<n;i++)
        {
            sum+=arr[i];
            int r = sum-k;
            if(m.find(r)!=m.end())
            {
                ans+=m[r];
            }
            m[sum]++;
        }
        return ans;
    }