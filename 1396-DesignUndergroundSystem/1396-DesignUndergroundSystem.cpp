// Last updated: 12/29/2026, 8:22:31 PM
class UndergroundSystem {
public:
    unordered_map<int,pair<string,int>>checkInStation; 
    unordered_map<string,pair<int,int>> checkOutStation;
    UndergroundSystem() {
    }
    
    void checkIn(int id, string stationName, int t) {
        checkInStation[id] = {stationName,t};

    }
    
    void checkOut(int id, string stationName, int t) {
           auto IN = checkInStation[id];
           checkInStation.erase(id);
           string s = IN.first + "-" + stationName;
           checkOutStation[s].first += t - IN.second;
           checkOutStation[s].second += 1;  
    }
    
    double getAverageTime(string startStation, string endStation) {
           string s  = startStation + "-" + endStation;
           auto time = checkOutStation[s];

        return (double)time.first/time.second;
    }
};

/**
 * Your UndergroundSystem object will be instantiated and called as such:
 * UndergroundSystem* obj = new UndergroundSystem();
 * obj->checkIn(id,stationName,t);
 * obj->checkOut(id,stationName,t);
 * double param_3 = obj->getAverageTime(startStation,endStation);
 */