
class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        stack<double> comp;
        int fleet_count = 0;
        map<int, int> time_map;

        for(int i = 0, n = (position.size()); i < n; i++){
            time_map.emplace(position[i], speed[i]);
        }

        for(auto it = time_map.rbegin(); it != time_map.rend() ; ++it){
            double time = (double)(target - it->first)/it->second;
            comp.push(time);
            if(comp.size() >= 2){
                double topel = comp.top();
                comp.pop();
                if (topel > comp.top()){
                    comp.push(topel);
                }

            }
        }
        return comp.size();
    }
};