
// for +ve values only
int longestSubarray(vector<int>& a, int k){
    int n=a.size(), l=0, r=0, sum=0, ans=0;
    while(r<n)
    {
        sum +=a[r];
        while (sum>k)
        {
          sum-=a[l];
          l++;
        }
        if(sum==k)
        {
          ans=max(ans, r-l+1);
        }
        r++; 
    }
    return ans;
}