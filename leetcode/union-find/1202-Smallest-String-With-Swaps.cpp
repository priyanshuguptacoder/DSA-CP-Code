class Solution {
public:
    vector<int> parent, rank;
    int find(int x) {
        if (x == parent[x]) return x;
        return parent[x] = find(parent[x]);
    }

    void Union(int x, int y) {
        int px = find(x), py = find(y);
        if (px == py) return;

        if (rank[px] > rank[py])
            parent[py] = px;
        else if (rank[px] < rank[py])
            parent[px] = py;
        else {
            parent[px] = py;
            rank[py]++;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        rank.assign(n, 0);

        for (int i = 0; i < n; i++) parent[i] = i;

        for (auto &p : pairs)
            Union(p[0], p[1]);

        unordered_map<int, vector<int>> mp;

        for (int i = 0; i < n; i++)
            mp[find(i)].push_back(i);

        for (auto &[root, v] : mp) {
            string t;
            for (int i : v) t += s[i];

            sort(t.begin(), t.end());

            for (int i = 0; i < v.size(); i++)
                s[v[i]] = t[i];
        }

        return s;
    }
};