// Last updated: 12/29/2026, 7:50:18 PM
class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {
        make_heap(gifts.begin(),gifts.end());
        while(k--){
            pop_heap(gifts.begin(),gifts.end());
            gifts.back() = sqrt(gifts.back());
        }
        return accumulate(gifts.begin(),gifts.end(),0LL);
    }
};