class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> inDegree, outDegree;
        
        
        for (const auto& pair : pairs) {
            int u = pair[0], v = pair[1];
            adj[u].push_back(v);
            outDegree[u]++;
            inDegree[v]++;
        }
        
        
        int startNode = pairs[0][0];
        for (const auto& [node, out] : outDegree) {
            if (out - inDegree[node] == 1) {
                startNode = node;
                break;
            }
        }
        
        
        vector<int> path;
        stack<int> st;
        st.push(startNode);
        
        while (!st.empty()) {
            int curr = st.top();
            if (!adj[curr].empty()) {
                int nextNode = adj[curr].back();
                adj[curr].pop_back();
                st.push(nextNode);
            } else {
                path.push_back(curr);
                st.pop();
            }
        }
        
      
        reverse(path.begin(), path.end());
        vector<vector<int>> result;
        result.reserve(pairs.size());
        
        for (size_t i = 0; i + 1 < path.size(); ++i) {
            result.push_back({path[i], path[i + 1]});
        }
        
        return result;
    }
};
