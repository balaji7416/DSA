void BFS(Graph G, int s) {
    for (auto x : vertices(G)) {
        if (x != s) visited[x] = 0;
    }
    visited[s] = 1;
    TreeEdges.clear();
    queue<int> Q;
    Q.push(s);

    while (!Q.empty()) {
        int v = Q.front(); Q.pop();
        for (auto w : Adj[v]) {
            if (visited[w] == 0) {
                visited[w] = 1;
                TreeEdges.push_back({v, w});
                Q.push(w);
            }
        }
    }
}
