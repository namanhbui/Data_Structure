//using queue from dictionary
//implementing DFS and BFS to traverse the graph and counts number of connected components
#include <iostream>
#include <vector>
#include <queue>

using namespace std;

class Graph {
    private:
        vector<int> adj[5];
        bool visited[5];

    public:
        Graph() {
            for (int i = 0; i < 5; i++) {
                visited[i] = false;
            }
        }

        void addEdge(int u, int v) {
            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        void DFS(int u) {
            visited[u] = true;
            cout << u << " ";

            for (int v : adj[u]) {
                if (!visited[v]) {
                    DFS(v);
                }
            }
        }

        void BFS(int start) {
            bool seen[5] = {};
            queue<int> q;

            q.push(start);
            seen[start] = true;

            while (!q.empty()) {
                int u = q.front();
                q.pop();

                cout << u << " ";

                for (int v : adj[u]) {
                    if (!seen[v]) {
                        seen[v] = true;
                        q.push(v);
                    }
                }
            }
        }

        int components() {
            int count = 0;

            for (int i = 0; i < 5; i++) {
                visited[i] = false;
            }

            for (int i = 0; i < 5; i++) {
                if (!visited[i]) {
                    DFS(i);
                    count++;
                }
            }

            return count;
        }
};

int main() {
    Graph g;

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 3);
    g.addEdge(3, 4);

    cout << "DFS: ";
    g.DFS(0);
    cout << endl;

    cout << "BFS: ";
    g.BFS(0);
    cout << endl;

    cout << "Connected components: ";
    cout << g.components();

    return 0;
}