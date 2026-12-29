// Last updated: 12/29/2026, 8:23:10 PM
class Solution {
public:
    int mod=1e9+7;
   static bool cmp ( pair<int,int> &a , pair<int,int> &b){
            return a.first > b.first;
        }
    int maxPerformance(int n, vector<int>& speed, vector<int>& efficiency, int k) {
        
        vector<pair<int,int> > v;
        
        for(int i=0;i<n;i++) 
            v.push_back({efficiency[i] , speed[i]});
        
        sort(v.begin(),v.end() , cmp);
        
    
        long long ans = -1e17 , sum=0;
        priority_queue<int, vector<int> , greater<int> > pq;
        
        for(int i=0;i<n;i++){
            
            int mineff = v[i].first , newSpeed = v[i].second;
            
            pq.push(newSpeed);
            sum += newSpeed;
            
           
            if(pq.size() > k){
             sum -= pq.top();pq.pop();
            }
            
            long long curr =  (sum * mineff);
            ans = max(ans , curr);
        }
        
        return ans%mod;
        
    }
};