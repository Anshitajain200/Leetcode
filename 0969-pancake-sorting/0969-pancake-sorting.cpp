class Solution {
public:
    vector<int> pancakeSort(vector<int>& arr) {
        vector<int> ans;
        for(int i=0;i<arr.size();i++){
            int k=0;
            int max = INT_MIN;
            for(int j=0; j<arr.size()-i;j++)
            {
                if(arr[j]>max)
                {
                    max=arr[j];
                    k=j;
                }
            }
            if(k == arr.size() - i - 1)
            continue;
           reverse(arr.begin(), arr.begin() + k + 1);
           ans.push_back(k+1);
           reverse(arr.begin(), arr.begin() + arr.size() - i );
           ans.push_back(arr.size()-i);
        }
        return ans;
    }
};