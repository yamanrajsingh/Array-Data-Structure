int maxSubarraySum(vector<int> &arr)
{
    int n = arr.size();
    int sum = 0;
    int ans = INT_MIN;
    int start = 0, end = 0, temp = 0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
        if (sum > ans)
        {
            ans = sum;
            start = temp;
            end = i;
        }
        if (sum < 0)
        {
            sum = 0;
            temp = i + 1;
        }
    }
    cout << "The maximum subarray is from index " << start << " to " << end << endl;
    
    return ans;
}