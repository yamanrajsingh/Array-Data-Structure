void rotate(vector<int> &arr, int k){

    k= k%arr.size();
    reverse(arr.begin(), arr.end());
    revese(arr.begin(), arr.begin()+k);
    reverse(arr.begin()+k, arr.end());
    return ;
}