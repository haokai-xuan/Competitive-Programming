class DSU {
    vector<int> parent;
public:
    DSU(int n) : parent(n) {
        for (int i = 0; i < n; i++) parent[i] = i;
    }

    int find(int x) {
        if (parent[x] == x) return x;
        parent[x] = find(parent[x]);
        return parent[x];
    }
    void unite(int x, int y) {
        x = find(x);
        y = find(y);

        if (x == y) return;
        else parent[max(x, y)] = min(x, y);
    }

    unordered_map<int, vector<int>> getComponents() {
        unordered_map<int, vector<int>> components;
        for (int i = 0; i < parent.size(); i++) {
            components[find(i)].push_back(i);
        }
        return components;
    }
};

class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DSU dsu(n);

        for (auto& p : pairs) {
            dsu.unite(p[0], p[1]);
        }

        
        unordered_map<int, vector<int>> components = dsu.getComponents();

        string ans = s;
        for (auto& [root, indices] : components) {

            vector<char> chars;
            for (auto& i : indices) chars.push_back(s[i]);

            sort(chars.begin(), chars.end());
            sort(indices.begin(), indices.end());

            int i = 0;
            for (auto& idx : indices) {
                ans[idx] = chars[i];
                i++;
            }
        }
        return ans;
    }
};