// Last updated: 12/29/2026, 8:03:48 PM
class Solution {
public:
    int maxDistance(vector<int>& colors) {
        int mx = 0;
        for(int i = 0 ; i < colors.size();i++)
            for(int j = 0 ; j < colors.size();j++)
                if(colors[i] != colors[j])mx = max(mx,abs(i-j));
        return mx;
    }
};