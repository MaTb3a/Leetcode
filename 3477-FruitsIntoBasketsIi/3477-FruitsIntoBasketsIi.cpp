// Last updated: 12/29/2026, 7:33:57 PM
class Solution {
public:
    int numOfUnplacedFruits(vector<int>& fruits, vector<int>& baskets) {
        int cnt = 0;
        for(int i = 0 ; i < fruits.size();i++){
            for(int j = 0 ; j < baskets.size();j++){
                if(fruits[i] <= baskets[j]){
                   
                    cnt++;baskets[j] = -1;break;
                }
            }
        }
        return fruits.size() - cnt;
    }
};