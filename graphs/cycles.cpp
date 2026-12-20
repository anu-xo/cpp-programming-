#include <iostream>
#include <vector>
using namespace std;

class Graph
{
    int n;
    bool directed;
    vector<vector<int>> adj;

public:
    Graph(int n, bool directed = false) : n(n), directed(directed), adj(n) {}

    bool detectCycle(int u, int parent, vector<vector<int>> &adj, vector<bool> &visited)
    {

        visited[u] = true;

        for (int v : adj[u])
        {
            if (!visited[v])
            {
                if (detectCycle(v, u, adj, visited))
                    return true;
            }
            else if (v != parent)
                return true;
        }
        return false;
    }

    bool hasCycle(int n, vector<vector<int>> &adj)
    {
        vector<bool> visited(n, false);
        for (int i = 0; i < n; i++)
        {
            if (!visited[i] && detectCycle(i, -1, adj, visited))
                return true;
        }
        return false;
    }
};

int main()
{
    int n, m;
    cin >> n >> m;

    Graph g(n);

    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        g.addEdge(u, v);
    }

    if (g.detectCycle())
        cout << "Cycle detected" << endl;
    else
        cout << "No cycle detected" << endl;

    return 0;
}