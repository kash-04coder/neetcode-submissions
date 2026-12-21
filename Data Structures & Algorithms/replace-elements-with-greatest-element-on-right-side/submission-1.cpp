class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        int n = arr.size();
        vector<int> ans(n,0);
        int rMax = -1;
        for(int i=n-1 ; i>=0 ; i--){
            ans[i]=rMax;
            rMax = max(rMax,arr[i]);
        }
        return ans;
    }
};