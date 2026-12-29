// Last updated: 12/29/2026, 7:49:33 PM
class Solution {
public:
     vector<int>primes;
     void sieve(){
        vector<int>vis(1001,true);
        vis[0] = vis[1] = false;
        for(int i = 2 ; i < 1001; i++){
            if(vis[i] == true){
                for(int j = i*i ; j < 1001; j+=i)
                    vis[j] = false;
            }
        }
        for(int i = 2 ; i < 1001; i++)
            if(vis[i])
                primes.push_back(i);
     }
    bool primeSubOperation(vector<int>& nums) {
        int diff = 0;
        sieve();
        for(int i = 0 ; i < nums.size();i++){
            if(i == 0)
                diff = nums[i];
            else 
                diff = nums[i] - nums[i-1];
            if(diff <= 0)
                return false;
            
            // while(--diff && !prime(diff));

            auto it = lower_bound(primes.begin(),primes.end(),diff);
            if(it != primes.begin()){
                --it;
                 nums[i] -=*it;
            }
            if(i && nums[i] <= nums[i-1])return false;

        }
        return true;
    }
};