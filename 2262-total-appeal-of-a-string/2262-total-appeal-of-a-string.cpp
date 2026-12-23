class Solution {
public:
    long long appealSum(string s) {
        long long totalAppeal = 0;
        long long currentAppeal = 0;
        vector<int> lastSeen(26, -1);
        
        for (int i = 0; i < s.length(); ++i) {
            int c = s[i] - 'a';
            currentAppeal += i - lastSeen[c];
            totalAppeal += currentAppeal;
            lastSeen[c] = i;
        }
        
        return totalAppeal;
    }
};
