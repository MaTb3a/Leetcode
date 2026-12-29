// Last updated: 12/29/2026, 8:42:41 PM
class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        return upper_bound(letters.begin(),letters.end(),target) == letters.end() ? letters[0] : *upper_bound(letters.begin(),letters.end(),target)  ;
    }
};