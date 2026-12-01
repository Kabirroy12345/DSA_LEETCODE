class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& arr) {
        int n=arr.size();
        map<int,int>mp;
        for(int x:arr){
            mp[x]++;
        }
        vector<int>ans;
        for(int i=1;i<=n;i++){
            if(mp[i]==0){
                ans.push_back(i);
            }
        }
    return ans;
    }
};