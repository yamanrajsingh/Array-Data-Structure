 int getSecondLargest(vector<int> &arr) {
        // code here
        int min = -1;
        for(int i =0; i<arr.size(); i++)
        {
            if(arr[i]>min)
            {
                min= arr[i];
            }
        }
        int sec = -1;
        for(int i =0; i<arr.size(); i++)
        {
            if(arr[i]<min && arr[i]>sec)
            {
                sec = arr[i];
            }
        }
        return sec;
        
        
    }