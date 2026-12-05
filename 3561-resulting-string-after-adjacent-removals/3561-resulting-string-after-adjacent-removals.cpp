class Solution {
public:
    string resultingString(string s) {
        string res;
        
        for (char c : s) {
            if (!res.empty() && isConsecutive(res.back(), c)) {
                res.pop_back(); 
            } else {
                res.push_back(c); 
            }
        }
        
        return res;
    }

private:
    bool isConsecutive(char a, char b) {
        int diff = abs(a - b);
        return diff == 1 || diff == 25;
    }
};
