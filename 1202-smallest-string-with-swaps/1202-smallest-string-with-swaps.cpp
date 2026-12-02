class Solution {
public:
   
    int find(int i, vector<int>& parent) {
        if (parent[i] == i)
            return i;
        return parent[i] = find(parent[i], parent);
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length();
        vector<int> parent(n);
        
     
        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
        

        for (const auto& pair : pairs) {
            int rootA = find(pair[0], parent);
            int rootB = find(pair[1], parent);
            if (rootA != rootB) {
                parent[rootA] = rootB;
            }
        }
        
       
        unordered_map<int, vector<int>> components;
        for (int i = 0; i < n; i++) {
            components[find(i, parent)].push_back(i);
        }
       
        for (auto& [root, indices] : components) {
            string chars = "";
            for (int idx : indices) {
                chars += s[idx];
            }
            
            sort(chars.begin(), chars.end());
            
            
            for (int i = 0; i < indices.size(); i++) {
                s[indices[i]] = chars[i];
            }
        }
        
        return s;
    }
};
