// Last updated: 12/29/2026, 8:02:02 PM
class Solution {
public:
    bool asteroidsDestroyed(int mass, vector<int>& asteroids) {
        sort(asteroids.begin(),
             asteroids.end());  
        long long mass1 = mass;
        for (const int asteroid : asteroids) {
            if (mass1 < asteroid) {
                return false;
            }
            mass1 += asteroid;
        }
        return true;  
    }
};