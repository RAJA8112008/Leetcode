
class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {

        int m = s.length();
        int n = sub.length();

        // Store each mapping
        unordered_map<char, unordered_set<char>> mp;

        for(int i = 0; i < mappings.size(); i++) {
            mp[mappings[i][0]].insert(mappings[i][1]);
        }

        // Check each possible starting position
        for(int i = 0; i <= m-n; i++) {

            int j = 0;
            int temp = i;

            while(temp < m && j < n) {

                if(s[temp] == sub[j]) {
                    temp++;
                    j++;
                }
                else if(mp[sub[j]].find(s[temp]) != mp[sub[j]].end()) {
                    temp++;
                    j++;
                }
                else {
                    break;
                }
            }

            if(j == n) return true;
        }

        return false;
    }
};
