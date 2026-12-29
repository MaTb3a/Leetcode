// Last updated: 12/29/2026, 8:06:07 PM
class Solution {
public:
    vector<int> findOriginalArray(vector<int>& v){
        int n=v.size();
        vector<int>res;
        if (n%2)
            return res;
       unordered_map<int,int>mp;
        priority_queue<int, vector<int>, greater<>>pq;
        for (auto t:v) {
            mp[t]++;
            pq.push(t);
        }
        n/=2;
        while (n){
            int i=pq.top();
            pq.pop();
                  if (mp[i]){ 
                      mp[i]--;
                if (mp[i*2]){
                    mp[i*2]--;
                    res.push_back(i);
                }
                else 
                    return {} ;
                 n--;
            }
            
        }
            return res;
      
    }
};