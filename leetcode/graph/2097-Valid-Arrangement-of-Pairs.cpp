class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        //Step 1: Build the adjacency list and track in-degree and out-degree
        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> inDegree, outDegree;

        for(const auto& pair : pairs){
            int u = pair[0], v = pair[1];
            adj[u].push_back(v);
            outDegree[u]++;
            inDegree[v]++;
        }

        // Step 2: Find the start node (u)
        int startNode = pairs[0][0]; // Default start node
        for(const auto& [node, _] : adj){
            if(outDegree[node] - inDegree[node] == 1){
                startNode = node;
                break;
            }
        }

        // Step 3: Perform Hierholzer's algorithm to find Euler Path
        vector<int> path;
        stack<int> stack;
        stack.push(startNode);

        while(!stack.empty()){
            int curr = stack.top();
            if(!adj[curr].empty()){
                int next = adj[curr].back();
                adj[curr].pop_back();
                stack.push(next);
            }
            else {
                path.push_back(curr);
                stack.pop();
            }
        }

        // Step 4: Build the result from the path
        reverse(path.begin(), path.end());
        vector<vector<int>> result;
        for(size_t i = 0; i < path.size() - 1; ++i){
            result.push_back({path[i], path[i + 1]});
        }
        return result;
    }
};