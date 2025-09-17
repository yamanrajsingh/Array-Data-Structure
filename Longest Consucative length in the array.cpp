 int longestConsecutive(vector<int>& nums) {
        // Your code here
         if(nums.size()==0) return 0;
        unordered_set<int>s;
        int ans = INT_MIN;
        for(auto it:nums)
        {
            s.insert(it);
        }
        for(auto it: s)
        {
            if(s.find(it-1)==s.end()) // this is starting number
            {
                int cur = it+1,count =1;
               while(s.find(cur)!=s.end())
               {
                count++;
                cur++;
               }
               ans = max(ans, count);

            }
        }
        return ans;
    }