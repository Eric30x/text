#include <iostream>
#include <vector>
using namespace std;

/**
 * 并查集 (Union-Find / Disjoint Set Union)
 * 支持路径压缩和按秩合并优化
 */
class UnionFind {
private:
    vector<int> parent;  // 父节点数组
    vector<int> rank;    // 秩（树的高度）
    int count;           // 连通分量个数

public:
    // 构造函数：初始化n个元素，每个元素自成一个集合
    UnionFind(int n) : parent(n), rank(n, 0), count(n) {
        for (int i = 0; i < n; i++) {
            parent[i] = i;  // 初始时，每个元素的父节点是自己
        }
    }

    // 查找元素x所属的集合（带路径压缩）
    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);  // 路径压缩：直接指向根节点
        }
        return parent[x];
    }

    // 合并元素x和y所属的集合（按秩合并）
    void unite(int x, int y) {
        int rootX = find(x);
        int rootY = find(y);

        if (rootX == rootY) return;  // 已经在同一集合

        // 按秩合并：将秩小的树合并到秩大的树上
        if (rank[rootX] < rank[rootY]) {
            parent[rootX] = rootY;
        } else if (rank[rootX] > rank[rootY]) {
            parent[rootY] = rootX;
        } else {
            parent[rootY] = rootX;
            rank[rootX]++;  // 秩相同时，合并后秩+1
        }

        count--;  // 连通分量减少
    }

    // 判断x和y是否属于同一集合
    bool connected(int x, int y) {
        return find(x) == find(y);
    }

    // 获取连通分量个数
    int getCount() const {
        return count;
    }
};

// 测试代码
int main() {
    // 创建包含10个元素的并查集 (0-9)
    UnionFind uf(10);

    // 合并操作
    uf.unite(0, 1);
    uf.unite(2, 3);
    uf.unite(4, 5);
    uf.unite(6, 7);
    uf.unite(8, 9);

    cout << "初始连通分量数: " << uf.getCount() << endl;

    // 测试连接关系
    cout << "0和1是否连通: " << (uf.connected(0, 1) ? "是" : "否") << endl;
    cout << "0和2是否连通: " << (uf.connected(0, 2) ? "是" : "否") << endl;

    // 合并更多元素
    uf.unite(0, 2);
    uf.unite(4, 6);
    uf.unite(8, 0);

    cout << "\n合并后连通分量数: " << uf.getCount() << endl;
    cout << "0和3是否连通: " << (uf.connected(0, 3) ? "是" : "否") << endl;
    cout << "4和7是否连通: " << (uf.connected(4, 7) ? "是" : "否") << endl;
    cout << "5和6是否连通: " << (uf.connected(5, 6) ? "是" : "否") << endl;

    // 输出每个元素的根节点
    cout << "\n各元素的根节点:" << endl;
    for (int i = 0; i < 10; i++) {
        cout << "元素" << i << " -> 根节点" << uf.find(i) << endl;
    }

    return 0;
}
