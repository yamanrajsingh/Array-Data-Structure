bool check(vector<int>&arr)
{
    int n = arr.size();
    int ans =0;
    for(int i=1;i<n-1;i++)
    {
       if(arr[i]>arr[(i+1)%n])
       {
        ans++;
       }
    }
    if(ans>1)
    {
        return false;
    }
    return true;
}