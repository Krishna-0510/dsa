class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string current = "";
        
        for (const string& word : words) {
            current += word;
          
            if (current == s) {
                return true;
            }
        
            if (current.length() >= s.length()) {
                return false;
            }
        }
        
        return false;
    }
};
