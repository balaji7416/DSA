void DFS(Graph G, int s) {
    for (auto x : vertices(G)) {
        if (x != s) visited[x] = 0;
    }
    visited[s] = 1;
    TreeEdges.clear();
    DFSVisit(G, s);
}

void DFSVisit(Graph G, int v) {
    for (auto w : Adj[v]) {
        if (visited[w] == 0) {
            visited[w] = 1;
            TreeEdges.push_back({v, w});
            DFSVisit(G, w);
        }
    }
}
