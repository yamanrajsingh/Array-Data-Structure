int countConsicutiveOnes(vector<int>&arr)
{
    int n = arr.size();
    int count=0;
    int maxCount=0;
    for(int i=0;i<n;i++)
    {
        if(arr[i]==0)
        {
            count++;
        }
        else{
            count=0;
        }
         maxCount = max(maxCount,count);
    }
    return maxCount;
}