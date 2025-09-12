 int longestSubarray(vector<int>& arr, int k) {
        // code here
        map<int,int>m;
        int n= arr.size();
        int sum=0;
        int maxL=0;
        for(int i=0;i<n;i++)
        {
            sum+=arr[i];
            
            if(sum==k) maxL = max(maxL,i+1);
            
            int r = sum-k;
            
            if(m.find(r)!=m.end())
            {
                int len = i- m[r];
                maxL = max(maxL,len);
            }
            if(m.find(sum)==m.end())
            {
                m[sum] =i;
            }
        }
        return maxL;
        
    }