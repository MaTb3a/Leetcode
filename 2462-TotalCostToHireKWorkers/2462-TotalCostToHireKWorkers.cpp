// Last updated: 12/29/2026, 7:53:50 PM
class Solution {
public:
    long long totalCost(vector<int>& costs, int k, int candidates) {
        multiset<int>L,R;
        int i = 0 , j = costs.size()-1;
        long long sum = 0;
        while(k--){
            while(L.size() < candidates && i <=j )L.insert(costs[i++]);
            while(R.size() < candidates && i<=j )R.insert(costs[j--]);

            int a = 1e9,b=1e9;
            if(L.size()){
                a=*L.begin();
                L.erase(L.begin());
            }
            if(R.size()){
                b=*R.begin();
                R.erase(R.begin());
            }
            if( a <= b){
                 sum+=a;
              R.insert(b);
            }
            else {
                sum+=b;
                L.insert(a);
            }
            
        }
        return sum;
    }
};