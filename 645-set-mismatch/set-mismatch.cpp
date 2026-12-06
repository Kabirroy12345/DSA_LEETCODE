
class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        int n = nums.size();

        map<int,int> mp;

        for(int x : nums) {
            mp[x]++;
        }

        int first = 0;

        for(auto &it : mp) {
            if(it.second == 2) {
                first = it.first;
            }
        }

        set<int> st;

        for(int x : nums) {
            st.insert(x);
        }

        vector<int> final_arr;

        for(const int &x : st) {
            final_arr.push_back(x);
        }

        int second = 0;

        // Missing number at beginning
        if(final_arr[0] != 1) {
            second = 1;
        }

        // Missing number in middle
        for(int i = 0; i < (int)final_arr.size() - 1; i++) {
            if(final_arr[i+1] - final_arr[i] > 1) {
                second = final_arr[i] + 1;
                break;
            }
        }

        // Missing number at end
        if(second == 0 && final_arr.back() != n) {
            second = n;
        }

        return {first, second};
    }
};
