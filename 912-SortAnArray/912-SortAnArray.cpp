// Last updated: 12/29/2026, 8:36:19 PM
class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
       vector<int>frq(100001);
       for(auto it : nums)
        frq[it+50000]++;

       vector<int>v;
       for(int i = 0 ; i < 100001;i++)
            while(frq[i]--)
                v.push_back(i-50000);
        return v;
    }
};