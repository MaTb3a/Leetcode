// Last updated: 12/29/2026, 8:33:59 PM
class TimeMap {
public:
    unordered_map<string,vector<pair<int,string>>>mp;
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp,value});
    }
    
    string get(string key, int timestamp) {
        int st = 0 , ed = mp[key].size()-1,cur = -1,md;
        while(st<=ed){
            md = (st+ed)/2;
            if(mp[key][md].first <=timestamp){
                cur = md;
                st = md+1;
            }
            else ed = md-1;
        }
        if(cur==-1)
            return "";
        return mp[key][cur].second;
    }
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */