// Last updated: 12/29/2026, 8:37:22 PM
class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
       sort(people.begin(),people.end());
        int i = 0 , j = people.size()-1,cnt=0;
        while(i<=j){
            if(people[i] + people[j] <= limit)i++;
            j--;cnt++;
        }
        return cnt;
    }
};