// Last updated: 12/29/2026, 8:29:55 PM
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
#define ordered_set tree<int, null_type,less<int>, rb_tree_tag,tree_order_statistics_node_update>

class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        ordered_set ost;
        for(auto it : arr)ost.insert(it);
        for(auto &it : arr)it = ost.order_of_key(it)+1;
        return arr;

    }
};