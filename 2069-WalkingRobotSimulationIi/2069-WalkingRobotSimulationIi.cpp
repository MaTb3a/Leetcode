// Last updated: 12/29/2026, 8:04:32 PM
class Robot {
public:
    int x = 0,y = 0,dx=1,dy=0,n,m;

    // dx,dy
    // 1, 0 => East
    // 0,-1 => North
    // -1, 0 => West
    // 0, 1 => South
    vector<pair<int,int>>dir = {
        {1,0},{0,1},{-1,0},{0,-1}
    };
    int d = 0;
    bool moved = false;
    Robot(int width, int height) {
        n = width ;
        m = height;
        
    }
    
    void step(int num) {
    moved = true;
    int perimeter = 2 * (n - 1) + 2 * (m - 1);
    num %= perimeter;
    if (num == 0) num = perimeter;  

    while (num > 0) {
        int steps;
        if (d == 0)      steps = n - 1 - x;
        else if (d == 1) steps = m - 1 - y;
        else if (d == 2) steps = x;
        else             steps = y;

        if (steps < num) {       
            x += steps * dir[d].first;
            y += steps * dir[d].second;
            num -= steps;
            d = (d + 1) % 4;
        } else {
            x += num * dir[d].first;
            y += num * dir[d].second;
            num = 0;
        }
    }
}

    
    vector<int> getPos() {
        return {x,y};
    }
    
    string getDir() {
        if (d == 0 && moved && x == 0 && y == 0) return "South";
        if (d == 0) return "East";
        if (d == 1) return "North";
        if (d == 2) return "West";
        return "South";

    }
};

/**
 * Your Robot object will be instantiated and called as such:
 * Robot* obj = new Robot(width, height);
 * obj->step(num);
 * vector<int> param_2 = obj->getPos();
 * string param_3 = obj->getDir();
 */