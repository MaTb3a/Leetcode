// Last updated: 12/29/2026, 7:48:52 PM
class Solution {
public:
    bool doesValidArrayExist(vector<int>& derived) {
        return !(accumulate(derived.begin(),derived.end(),0)&1);
    }
};