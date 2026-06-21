#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// Kahn 算法（BFS 实现拓扑排序）
// n: 节点数, edges: 边列表 edges[i] = {u, v} 表示 u -> v
vector<int> topoSort(int n, vector<pair<int, int>>& edges) {
    vector<vector<int>> graph(n + 1);   // 邻接表
    vector<int> inDegree(n + 1, 0);     // 入度数组

    // 建图 + 统计入度
    for (auto& e : edges) {
        graph[e.first].push_back(e.second);
        inDegree[e.second]++;
    }

    // 把所有入度为 0 的节点入队
    queue<int> q;
    for (int i = 1; i <= n; i++) {
        if (inDegree[i] == 0) q.push(i);
    }

    vector<int> result;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        result.push_back(u);

        // 删除 u 的所有出边，邻居入度 -1
        for (int v : graph[u]) {
            inDegree[v]--;
            if (inDegree[v] == 0) q.push(v);
        }
    }

    // 如果结果数量 != 节点数，说明有环
    if ((int)result.size() != n) {
        cout << "图中有环，无法拓扑排序！" << endl;
        return {};
    }

    return result;
}

int main() {
    int u, v;
    vector<pair<int, int>> edges;

    // 读入边，输入格式：每行两个数 u v，表示 u -> v
    while (cin >> u >> v) {
        edges.push_back({u, v});
    }

    // 自动算最大节点编号
    int n = 0;
    for (auto& e : edges) {
        n = max(n, max(e.first, e.second));
    }

    vector<int> order = topoSort(n, edges);

    if (!order.empty()) {
        cout << "拓扑排序结果: ";
        for (int x : order) cout << x << " ";
        cout << endl;
    }

    return 0;
}
