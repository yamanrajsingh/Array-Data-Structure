vector<int> twoSum(vector<int>& nums, int target){
    map<int,int>m;
    int n= nums.size();
    for(int i=0;i<n;i++)
    {
        int rem  = target - nums[i];
        if(m.find(rem)!=m.end())
        {
            return {m[rem],i};
        }
        m[nums[i]]=i;
    }
    return {-1,-1};
}