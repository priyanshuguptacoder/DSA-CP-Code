class Solution {
public:
    vector<int> topo(unordered_map<int, vector<int>>& adj, vector<int>& in) {
        queue<int> q;
        for (int i = 0; i < in.size(); i++) {
            if (in[i] == 0)
                q.push(i);
        }

        vector<int> res;
        while (!q.empty()) {
            int u = q.front();
            q.pop();

            res.push_back(u);
            for (int v : adj[u]) {
                in[v]--;

                if (in[v] == 0)
                    q.push(v);
            }
        }

        return res.size() == in.size() ? res : vector<int>();
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for (int i = 0; i < n; i++) {
            if (group[i] == -1)
                group[i] = m++;
        }

        unordered_map<int, vector<int>> ig, gg;
        vector<int> ii(n, 0), gi(m, 0);

        for (int i = 0; i < n; i++)
            ig[i] = {};

        for (int i = 0; i < m; i++)
            gg[i] = {};

        for (int i = 0; i < n; i++) {
            for (int p : beforeItems[i]) {
                ig[p].push_back(i);
                ii[i]++;

                if (group[i] != group[p]) {
                    int u = group[p], v = group[i];
                    gg[u].push_back(v);
                    gi[v]++;
                }
            }
        }

        vector<int> io = topo(ig, ii);
        vector<int> go = topo(gg, gi);

        if (io.empty() || go.empty())
            return {};

        unordered_map<int, vector<int>> mp;
        for (int x : io)
            mp[group[x]].push_back(x);

        vector<int> ans;
        for (int x : go) {
            ans.insert(ans.end(), mp[x].begin(), mp[x].end());
        }

        return ans;
    }
};
