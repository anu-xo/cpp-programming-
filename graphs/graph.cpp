#include <iostream>
#include <bits/stdc++.h>
#include <vector>
#include <queue>
using namespace std;

class Graph
{
    int n;                   // number of vertices
    bool directed;           // directed or undirected graph
    vector<vector<int>> adj; // adjacency list representation of the graph

public:
    Graph(int n, bool directed = false) // what does this mean?
        : n(n), directed(directed), adj(n)
    {
    } // This is a constructor for the Graph class. It initializes the number of vertices (n), whether the graph is directed or not (directed), and creates an adjacency list (adj) with n empty vectors.

    void addEdge(int u, int v)
    {
        adj[u].push_back(v);
        if (!directed)
            adj[v].push_back(u);
    }

    int addVertex()
    {
        adj.push_back(vector<int>());
        return n++;
    }

    void removeEdge(int u, int v)
    {
        adj[u].erase(remove(adj[u].begin(), adj[u].end(), v), adj[u].end());
        if (!directed)
            adj[v].erase(remove(adj[v].begin(), adj[v].end(), u), adj[v].end());
    } // the logic in directed and undirected opposite to each other?
    // Yes, the logic for removing edges is opposite for directed and undirected graphs. In a directed graph, an edge from vertex u to vertex v only affects the adjacency list of vertex u. In contrast, in an undirected graph, an edge between vertices u and v affects both adjacency lists, so you need to remove the edge from both vertices' lists.
    void removeVertex(int u)
    {
        for (int v = 0; v < n; v++)
        {
            adj[v].erase(remove(adj[v].begin(), adj[v].end(), u), adj[v].end());
        }
        adj[u].clear();
    }

    bool hasEdge(int u, int v)
    {
        return find(adj[u].begin(), adj[u].end(), v) != adj[u].end();
        // explain what this functions does
        //  This function checks if there is an edge from vertex u to vertex v in the graph. It searches for vertex v in the adjacency list of vertex u. If it finds v, it returns true, indicating that the edge exists; otherwise, it returns false.
    }

    vector<int> bfs(int src)
    {
        vector<int> dist(n, -1);
        queue<int> q;
        dist[src] = 0;
        q.push(src);
        while (!q.empty())
        {
            int u = q.front();
            q.pop();
            for (int v : adj[u])
            {
                if (dist[v] == -1)
                {
                    dist[v] = dist[u] + 1;
                    q.push(v);
                }
            }
        }
        return dist;
    }

    void dfs(int u, vector<bool> &visited){
        visited[u] = true;
        for (int v : adj[u]){
            if (!visited[v]) dfs(v, visited);
        }
    }

    int countConnectedComponents(){
        vector<bool> visited(n, false);
        int count = 0;
        for (int i = 0; i < n; i++){
            if (!visited[i]){
                dfs(i, visited);
                count++;
            }
        }
        return count;
    }
};

int main(){
    Graph g(8, false);
    g.addEdge(0,1);
    g.addEdge(1,2);
    g.addEdge(3,4);
    g.addEdge(2,4);
    g.addEdge(0,6);
    g.addEdge(5,6);
    g.addEdge(5,7);
    g.addVertex();
    cout << "Number of connected components: " << g.countConnectedComponents() << endl;
    g.removeEdge(0,1);
    g.removeVertex(2);
    cout << "Number of connected components after removing edge (0,1) and vertex 2: " << g.countConnectedComponents() << std::endl;
    g.hasEdge(0,1) ? cout << "Edge (0,1) exists" << endl : cout << "Edge (0,1) does not exist" << endl;
    
    return 0;

}