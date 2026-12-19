class Solution {
public:
    string minWindow(string s, string t) {
        vector<int> freq1(128, 0);
        vector<int> freq2(128, 0);
        int left = 0;
        int min_len = INT_MAX;
        int start = 0;

        for(int i = 0; i<t.size(); i++){
            freq2[t[i]]++;
        }

        int count = 0;
        
        for(int i = 0; i<s.size(); i++){
            freq1[s[i]]++;
            if(freq1[s[i]] <= freq2[s[i]]){
                count++;
            }

            while(count == t.size()){
                if(i-left+1 < min_len){
                    min_len = i-left+1;
                    start = left;
                }
                freq1[s[left]]--;
                if(freq1[s[left]] < freq2[s[left]]){
                    count--;
                }
                left++;
            }
        }
        if(min_len == INT_MAX){
            return "";
        }
        return s.substr(start, min_len);
    }
};
