int removeDuplicates(vector<int>& nums)
{
    int n = nums.size();
    int temp =0;
    for(int i=1;i<n;i++)
    {
      if(nums[i]!=nums[temp])
      {
        temp++;
        nums[temp]=nums[i];
      }
    }
    return temp+1;
}