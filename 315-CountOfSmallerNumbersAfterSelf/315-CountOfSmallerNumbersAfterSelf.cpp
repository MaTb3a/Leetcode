// Last updated: 12/29/2026, 8:53:30 PM
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
template<class T> using ordered_set = tree<T, null_type, less_equal<T>, rb_tree_tag,tree_order_statistics_node_update>;
class Solution {
public:
    vector<int> countSmaller(vector<int>& nums) {
        int n = nums.size();
        vector<int>ans (n);
        ordered_set <int> os;
        for (int i=n-1;i>=0;i--) 
        {
            os.insert(nums[i]);
            ans [i] = os.order_of_key(nums[i]) ;
              
        }
        return ans;
    }
};