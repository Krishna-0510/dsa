class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        
        vector<vector<bool>> canReplace(128, vector<bool>(128, false));
        
        
        for (const auto& pair : mappings) {
            canReplace[pair[0]][pair[1]] = true;
        }
        
        int n = s.length();
        int m = sub.length();
        
        for (int i = 0; i <= n - m; ++i) {
            bool match = true;
            for (int j = 0; j < m; ++j) {
                char subChar = sub[j];
                char sChar = s[i + j];
                
                
                if (subChar != sChar && !canReplace[subChar][sChar]) {
                    match = false;
                    break;
                }
            }
            if (match) {
                return true;
            }
        }
        
        return false;
    }
};
