
class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {

        unordered_map<int, vector<int>> adj;
        unordered_map<int, int> in, out;

        // Build graph
        for (auto &p : pairs) {
            int u = p[0];
            int v = p[1];

            adj[u].push_back(v);

            out[u]++;
            in[v]++;
        }

        // Find starting node
        int start = pairs[0][0];

        for (auto &it : out) {
            int node = it.first;

            if (out[node] - in[node] == 1) {
                start = node;
                break;
            }
        }

        // Iterative Hierholzer's Algorithm
        vector<int> st;
        vector<int> path;

        st.push_back(start);

        while (!st.empty()) {

            int node = st.back();

            if (!adj[node].empty()) {

                int next = adj[node].back();
                adj[node].pop_back();

                st.push_back(next);
            }
            else {

                path.push_back(node);
                st.pop_back();
            }
        }

        // Reverse path
        reverse(path.begin(), path.end());

        // Convert path into pairs
        vector<vector<int>> ans;

        for (int i = 0; i + 1 < path.size(); i++) {
            ans.push_back({path[i], path[i + 1]});
        }

        return ans;
    }
};




/*
1. Build a directed graph: Every pair [u, v] represents an edge from u to v.
2. Calculate degrees:
   - out[u]++ → outgoing edges.
   - in[v]++ → incoming edges.
3. Find starting node:
   - If out - in == 1, start from that node.
   - Otherwise, start from the first pair's starting node.
4. DFS (Hierholzer's Algorithm):
   - Traverse unused edges.
   - Remove each edge after visiting it.
   - Add the node to the path after all its outgoing edges are exhausted.
5. Reverse the path to get the correct Eulerian traversal.
6. Generate the answer by combining consecutive nodes.
*/