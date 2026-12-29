// Last updated: 12/29/2026, 8:39:51 PM
class Solution {
public:
        // BFS -> 

        // case 1: go head  A
        //  new = position += speed.  new = speed *= 2


        // case 2: go head  R
        // new = position = old pos .  new = speed > 0 ? -1 : 1 

    int racecar(int target) {
      //           pos, speed
        queue<pair<int,int>>q;
        unordered_map<string,bool>vis2; // O(1)
        q.push({0,1});
        vis2["0#@1# "] = true;
        int depth = 0; // ans;
        while(!q.empty()){
            int sz = q.size();
            while(sz--){
                auto[pos,speed] = q.front();q.pop();

                if(pos == target) return depth; // case : 1

                int nPos = pos + speed, nSpeed = speed * 2;
                string flag = to_string(nPos) + "#@# " + to_string(nSpeed);
                if(!vis2.count(flag) && nPos < target * 2){ // case: 2
                    if(nPos > 0)q.push({nPos,nSpeed});
                    vis2[flag] = true;
                }

                nPos = pos , nSpeed = speed > 0 ? -1 : 1;
                flag = to_string(nPos) + "#@# " + to_string(nSpeed);

                if(!vis2.count(flag) &&  nPos < target * 2){ // case:3
                   if(nPos > 0) q.push({nPos,nSpeed});
                    vis2[flag] = true;
                }
            }
            depth++;
        }
        return 0x3f3f3f3f;


    }
};