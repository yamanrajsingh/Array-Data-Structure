int majorityElement(vector<int>& arr) {
        // code here
        int count=0, elm;
        int n= arr.size();
        for(int i=0;i<n;i++)
        {
            if(count ==0)
            {
                count =1;
                elm = arr[i];
            }
            else if( elm == arr[i])
            {
                count++;
            }
            else{
                count--;
            }
        }
        int ans =0;
        for(int i=0;i<n;i++)
        {
            if(arr[i]==elm)  ans++;
        }
        if(ans>n/2) return elm;
        return -1;
        
    }