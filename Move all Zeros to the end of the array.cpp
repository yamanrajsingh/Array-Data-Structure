void pushZerosToEnd(vector<int>& arr) {
        // code here
        int n = arr.size();
        int l = 0;
        int r = 1;
        while(r!=n)
        {
           if(arr[l]==0 && arr[r]!=0)
           {
               swap(arr[l],arr[r]);
               l++;
               r++;
           }
           else if(arr[l]!=0 || arr[r]!=0)
           {
               l++;
               r++;
           }
           else
           {
               r++;
           }
        }
    }