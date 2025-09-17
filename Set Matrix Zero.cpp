 void setMatrixZeroes(vector<vector<int>> &mat) {
        // code here
        int n = mat.size();
        vector<bool> r(n,false);
         vector<bool> c(mat[0].size(),false);
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<mat[0].size();j++)
            {
                if(mat[i][j]==0)
                {
                    r[i]=true;
                    c[j]=true;
                }
            }
        }
        
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<mat[0].size();j++)
            {
                if(r[i]==true || c[j]==true)
                {
                    mat[i][j]=0;
                }
            }
        }
        return ;
    }