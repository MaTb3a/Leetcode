// Last updated: 12/29/2026, 8:49:42 PM
class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) { // O(n)
            int n = nums.size();
            vector<bool>vis(n);
            for(int i = 0 ; i < n;i++)
                vis[nums[i]-1] = true;
            vector<int>ans;
            for(int i = 1 ; i<=n;i++)
                if(!vis[i-1])ans.push_back(i);
            return ans;
            
            // def n = size of the nums    ->  O(1)


            // init array -> size of n  // O(1)

            // loop fill it with numbers  1 -> n ???  O(n)    | O(n)
            //     0    n-1
                // 1 ->  n


                // O(n^3) => Optimization => O(n^2) => Optimization => O(n)

            // loop over the array and compaire each value with the originial array O(n)
                // if num is exist in the nums -> if x is in nums or not ? O(n)
                    // remove it O(n)












// O(3n = n + n + n) =>  => ACC or TLE ? 


    // ACC => we can do our algorithm/ code => <= 1s ? ? 1s = 1e8 => 100000000
    // TLE 
    // loop(1->1e9)  < 1s ? 
    // 10s < 1s -> No -> TLE

    // loop(1->100) ACC | TLE?      ACC <= 1e8 > TLE

        // 1s = 1e8 
        // 10s  = 1e9

                // else 
                    // keep it in the array 
            
    }
};