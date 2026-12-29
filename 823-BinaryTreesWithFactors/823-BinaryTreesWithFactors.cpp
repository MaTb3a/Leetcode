// Last updated: 12/29/2026, 8:39:45 PM
class Solution {
public:
    long long ans,n;
    
    int mod = 1e9+7;
    long long  solve(int root,vector<int>& arr,map<int,long long>&mp){
        if(mp.find(root)!=mp.end())
            return mp[root];
        int ret=1;
        for(int i=0;i<n;i++){
            if(root%arr[i]==0){
                
                if(binary_search(arr.begin(),arr.end(),root/arr[i])){
                    ret=ret%mod+(solve(root/arr[i],arr,mp)%mod*solve(arr[i],arr,mp)%mod);  
                    
                }
                    
            }
            
        }
        return mp[root] = ret;
    }
    int numFactoredBinaryTrees(vector<int>& arr) {
        long long ans=0;
        n=arr.size();
        map<int,long long>mp;
        sort(arr.begin(),arr.end());
        for(int i=0;i<n;i++){
            ans=ans%mod+solve(arr[i],arr,mp);
        }
        return ans%mod;
    }
};