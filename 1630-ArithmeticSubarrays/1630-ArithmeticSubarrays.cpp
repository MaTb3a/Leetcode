// Last updated: 12/29/2026, 8:15:39 PM
class Solution {
public:
    vector<bool> checkArithmeticSubarrays(vector<int>& nums, vector<int>& l, vector<int>& r) {
        int n = l.size();
        vector<bool>ans;
        for(int i = 0 ; i < n ;i++){
            vector<int>tmp;
            for(int j = l[i] ; j <= r[i];j++){
                tmp.push_back(nums[j]);
            }
            sort(tmp.begin(),tmp.end());
            bool k = true;
            for(int i = 1;i<tmp.size();i++){
                if(tmp[i] - tmp[i-1] != tmp[1] - tmp[0]){
                    k = false;
                    break;
                }
            }
            ans.push_back(k);
        }
        return ans;
    }
};