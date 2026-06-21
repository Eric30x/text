#include <iostream>
#include <vector>
#include <queue>
using namespace std;

const int INF = 1e9;

// 迪杰斯特拉算法（邻接表 + 优先队列优化）
// n: 节点数, graph: 邻接表, start: 起点
vector<int> dijkstra(int n, vector<vector<pair<int, int>>>& graph, int start) {
    vector<int> dist(n + 1, INF);  // dist[i] = 起点到 i 的最短距离
    vector<bool> visited(n + 1, false);
    dist[start] = 0;

    // 小根堆：{距离, 节点}，距离小的优先出队
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
    pq.push({0, start});

    while (!pq.empty()) {
        auto [d, u] = pq.top();
        pq.pop();

        if (visited[u]) continue;  // 已经处理过，跳过
        visited[u] = true;

        // 遍历 u 的所有邻居
        for (auto& [v, w] : graph[u]) {
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                pq.push({dist[v], v});
            }
        }
    }

    return dist;
}

int main() {
    int n, m, start;
    cin >> n >> m >> start;  // 节点数、边数、起点

    // 邻接表：graph[u] = {{v, w}, ...} 表示 u->v 权值为 w
    vector<vector<pair<int, int>>> graph(n + 1);

    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        graph[u].push_back({v, w});
        // 无向图加下面这行：
        // graph[v].push_back({u, w});
    }

    vector<int> dist = dijkstra(n, graph, start);

    // 输出起点到每个节点的最短距离
    for (int i = 1; i <= n; i++) {
        if (dist[i] == INF)
            cout << "无法到达" << endl;
        else
            cout << dist[i] << endl;
    }

    return 0;
}
