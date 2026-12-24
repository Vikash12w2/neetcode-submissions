class TimeMap {
public:
    unordered_map<string, vector<pair<int, string>>> mp;
    TimeMap() {
    }
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        auto& a = mp[key];
        int left = 0;
        int right = a.size()-1;

        while(left<=right){
            int mid = left + ((right-left)/2);
            if(a[mid].first == timestamp){
                return a[mid].second;
            }
            else if(a[mid].first < timestamp){
                left = mid + 1;
            }
            else{
                right = mid-1;
            }
        }
        if(right >= 0){
            return a[right].second;
        }
        return "";
    }
};
