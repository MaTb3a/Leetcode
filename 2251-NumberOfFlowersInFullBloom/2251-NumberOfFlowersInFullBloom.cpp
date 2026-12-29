// Last updated: 12/29/2026, 7:59:57 PM
class Solution {
public:
    vector<int> fullBloomFlowers(vector<vector<int>>& flowers, vector<int>& people) {
        int n = flowers.size();
        set<int>nums;
        for(int i = 0 ; i < n;i++){
            nums.insert(flowers[i][0]);
            nums.insert(flowers[i][1]);
            nums.insert(flowers[i][1]+1);
        }
        for(auto t : people)nums.insert(t);

        unordered_map<int,int>mp;
        int idx = 0;
        for(auto t : nums)mp[t]=idx++;

        vector<int>v(idx);

        for(int i = 0 ; i < n ; i++){
            v[mp[flowers[i][0]]]++;
            v[mp[flowers[i][1]+1]]--;

        }


        for(int i = 1 ; i < idx ;i++)
            v[i]+=v[i-1];
        

         vector<int>ans(people.size());
        for(int i = 0 ; i < people.size();i++){
            ans[i] = v[mp[people[i]]];
        }
        return ans;
    }
};