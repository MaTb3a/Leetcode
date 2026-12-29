// Last updated: 12/29/2026, 8:01:23 PM
class Solution {
public:
    bool ok(long long md,int n,vector<int>& batteries){
        long long curSum =0;
        int i = 0,cnt = 0,sz = batteries.size(),rem = sz;
        while(i<sz){
          //  if(n-cnt > rem)return false;
        //  cout<<n<<" "<<cnt<<" "<<rem<<"\n";
            if(curSum < md){
                curSum+=batteries[i];
                rem--;
                i++;
            }
            else{
                curSum-=md;
                cnt++;
                if(n-cnt > rem)return false;
                if(cnt >= n)return true;
               
            }
        }
        if(curSum >= md)cnt++;
        return cnt>=n;
    }
    long long maxRunTime(int n, vector<int>& batteries) {
        long long st = 1, ed = 1e15,cur = 0,md;
        sort(batteries.begin(),batteries.end());
        while(st<=ed){
            md = (st+ed)/2;
            if(ok(md,n,batteries)){
                st = md+1;
                cur =md;
            }
            else ed = md-1;
        }
        return cur;
    }
};