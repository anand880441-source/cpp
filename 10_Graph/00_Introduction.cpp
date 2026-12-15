#include <iostream>
#include <list>
#include <vector>
#include <queue>
#include <algorithm>

using namespace std;

void addEdge(vector<list<int>> &graph, int val1, int val2) {
    int maxNode = max(val1, val2) + 1;
    if (graph.size() < maxNode) {
        graph.resize(maxNode);
    }
    graph[val1].push_back(val2);
    graph[val2].push_back(val1);
}

void displayGraph(const vector<list<int>> &graph) {
    for (int i = 0; i < graph.size(); i++) {

        cout << "Neighbours of Node (" << i << ") : ";
        for (int n : graph[i]) {
            cout << n << " ";
        }
        cout << endl;
    }
}

void graphBFS(const vector<list<int>> &graph) {
    if (graph.empty()) return;

    queue<int> q;
    vector<bool> visited(graph.size(), false);

    visited[0] = true;
    q.push(0);

    while (!q.empty()) {
        int front = q.front();
        q.pop();
        cout << front << " ";

        for (int n : graph[front]) {
            if (!visited[n]) {
                visited[n] = true;
                q.push(n);
            }
        }
    }
}

void graphDFS(int x, const vector<list<int>> &graph, vector<bool> &visited) {
    cout << x << " ";
    visited[x] = true;
    
    for(int n: graph[x]){
        if(!visited[n]){
            graphDFS(n, graph, visited);
        }
    }
}

int main() {
    vector<list<int>> graph;

    addEdge(graph, 0, 1);
    addEdge(graph, 1, 2);
    addEdge(graph, 2, 30);
    addEdge(graph, 2, 3);
    addEdge(graph, 30, 4);
    addEdge(graph, 4, 10);
    addEdge(graph, 4, 11);
    addEdge(graph, 11, 13);
    addEdge(graph, 4, 5);
    addEdge(graph, 5, 60);
    addEdge(graph, 60, 7);
    addEdge(graph, 7, 8);
    addEdge(graph, 7, 9);

    // displayGraph(graph);

    cout << "BFS: ";
    graphBFS(graph);
    cout << endl;

    vector<bool> visited(graph.size(), false);
    cout << "DFS: ";
    graphDFS(0, graph, visited);
    cout << endl;

    return 0;
}
