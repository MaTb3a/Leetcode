// Last updated: 12/29/2026, 8:06:41 PM
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
  
#define ordered_set tree<int, null_type,less<int>, rb_tree_tag,tree_order_statistics_node_update>
  
class Solution {
public:
    vector<int> longestObstacleCourseAtEachPosition(vector<int>& obstacles) {
            int n = obstacles.size();
            vector<int> answer(n, 1), lis;
            for (int i = 0; i < n; ++i) {
                int idx = upper_bound(lis.begin(), lis.end(), obstacles[i]) - lis.begin();
                if (idx == lis.size())
                    lis.push_back(obstacles[i]);
                else
                    lis[idx] = obstacles[i];
                answer[i] = idx + 1;
            }
            return answer;
        }
};