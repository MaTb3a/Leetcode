// Last updated: 12/29/2026, 8:11:30 PM
class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {

        int a = edges[0][0];
        int b = edges[0][1];

        int c = edges[1][0];
        int d = edges[1][1];
        if (a==c || a == d)
            return a;

        return b;
    }
};