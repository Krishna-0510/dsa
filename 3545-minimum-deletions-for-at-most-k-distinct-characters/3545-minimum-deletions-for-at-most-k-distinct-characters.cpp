class Solution {
public:
    int minDeletion(string s, int k) {
        
        vector<int> freq(26, 0);
        for (char c : s) {
            freq[c - 'a']++;
        }
        
        vector<int> activeFreqs;
        for (int count : freq) {
            if (count > 0) {
                activeFreqs.push_back(count);
            }
        }
        
        
        if (activeFreqs.size() <= k) {
            return 0;
        }
        
        sort(activeFreqs.begin(), activeFreqs.end());
        
        int deletions = 0;
        int toRemove = activeFreqs.size() - k;
        for (int i = 0; i < toRemove; i++) {
            deletions += activeFreqs[i];
        }
        
        return deletions;
    }
};
