// Last updated: 12/29/2026, 7:53:01 PM
class Solution {
public:
    long long dividePlayers(vector<int>& skill) {
       
        vector<int>frq(1001);
        int sum = 0;
        int n = skill.size();
        for(auto it : skill){
            frq[it]++;
            sum+=it;
        }

        if(sum % (n/2) != 0) return -1;

        int goal = sum / (n/2);
        long long ans = 0;
      
        for(int i = 0 ; i < n;i++){ // n 
            if(! frq[goal - skill[i]])
                return -1;
            ans+=skill[i] * (goal - skill[i]); // 9 8 5
            frq[goal - skill[i]]--;
        }
        return ans/2;
    }
};