# 题单(二)解题报告

姓名：蒙智博

班级：计算机类2511班

学号：8208251117

日期：6.11

# 总览

本次解题报告中，共完成 20 道题目。

| 题目名称                              | 难度       | 知识点       |
| ------------------------------------- | ---------- | ------------ |
| 【深基16.例1】淘汰赛                  | 普及-      | 队列         |
| 【深基16.例3】二叉树深度              | 普及-      | 二叉树       |
| 猫猫和企鹅                            | 普及-      | BFS,邻接表   |
| P1030  求先序排列                     | 普及-      | 二叉树，递归 |
| 新二叉树                              | 普及-      | 二叉树，递归 |
| P1229 遍历问题                        | 普及-      | 二叉树       |
| 绘制二叉树                            | 普及+/提高 | 二叉树       |
| 【模板】并查集                        | 普及/提高- | 并查集       |
| 亲戚                                  | 普及/提高- | 二叉树       |
| 【模板】哈夫曼编码                    | 普及/提高- | 二叉树       |
| 图的遍历                              | 普及+/提高 | 图           |
| 最小生成树                            | 普及/提高- | 最小生成树   |
| 最短网络                              | 普及/提高- | 二叉树       |
| 营救                                  | 普及/提高- | 二叉树       |
| 最长路                                | 普及+/提高 | 图           |
| 最大食物链计数                        | 普及+/提高 | 图，拓扑排序 |
| 租用游艇                              | 普及+/提高 | 图，最短路径 |
| 【模板】单源最短路径（标准版）        | 普及+/提高 | 图，最短路径 |
| P8802 [蓝桥杯 2022 国 B] 出差         | 普及+/提高 | 图，最短路径 |
| P2984 [USACO10FEB] Chocolate Giving S | 普及+/提高 | 图，最短路径 |





# 1.P4715 【深基16.例1】淘汰赛

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P4715

知识点：队列

## 题目简述

> 题目要求队伍两两比赛，直到决出亚军，输出亚军的编号
>
> 数据都在int范围内。
>
> 

## 题目分析

1. 读题：题目中关键信息为数据保证不存在平局，并且输出的是索引
2. 性质观察：通过分析首先想到队列，队列先进先出的性质符合比赛规则，又因为要输出索引，所以想到结构体，储存两个信息
3. 从信息与性质到程序设计：建立一个结构体队列，依次加入队伍，弹出前两个比较出胜者，在加入队列，如此反复
4. 选择数据结构与算法：基于上述 3 得到的程序执行过程，**选择**合适的**队列**进行维护。

## 代码实现

![alt text](4c68c9c35042c6fe54d6610fc47dc049.png)

```
#include <iostream>
#include <queue>
using namespace std;

struct Cor{
    int v;
    int p;
};

int main(){
    int n;
    cin>>n;
    int nums=1<<n;
    queue<Cor>q;
    
    for(int i=0;i<nums;i++){
        int num;
        cin>>num;
        q.push({num,i+1});
    }
    
    while(q.size() > 1){
        Cor a=q.front(); q.pop();
        Cor b=q.front(); q.pop();
        
        if(a.v > b.v){
            if(q.empty()){
                cout << b.p << endl;
                return 0;
            }
            q.push(a);
        } else {
            if(q.empty()){
                cout << a.p << endl;
                return 0;
            }
            q.push(b);
        }
    }
    
    return 0;
}
```
# 2.P4913 【深基16.例3】二叉树深度

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P4913

知识点：二叉树的建立，二叉树求最大深度

## 题目简述

>题目给出数据，要求建立一个二叉树
>
> 数据都在int范围内
>
> 

## 题目分析
1. 题目给出数据，要求很明确，让我们创建一个二叉树，并求深度，
2. 建立二叉树就用结构体，用指针动态储存，并且建立在堆内存下，最后用dfs遍历求深度即可

## 代码实现

![alt text](47bc288867191acd2794f332c5975a6e.png)


```
#include <iostream>
#include <vector>
using namespace std;
struct TreeNode{
    int val;
    TreeNode*left;
    TreeNode*right;
    TreeNode(int x) {
        val = x;
        left = nullptr;
        right = nullptr;
    }
};
int dfs(TreeNode*root){
    if(root==nullptr){
        return 0;
    }
    int left=dfs(root->left);
    int right=dfs(root->right);
    return max(left,right)+1;
}
int main(){
    int n;
    cin>>n;
    vector<TreeNode*> nodes(n + 1, nullptr);
    for(int i=1;i<=n;i++){
        nodes[i]=new TreeNode(i);
    }
    for(int i=1;i<=n;i++){
        int l,r;
        cin>>l>>r;
        if(l!=0)nodes[i]->left=nodes[l];
        if(r!=0)nodes[i]->right=nodes[r];
    }
    TreeNode*root = nodes[1];
    int d=dfs(root);
    cout<<d;
}

```
# 3.P5908 猫猫和企鹅

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P5908

知识点：邻接表，BFS

## 题目简述

> 题目给出的是一个图结构，然后求从出发点到哪些节点距离小于给出的数值d
>
> 
>
> 

## 题目分析

1.题目给出一个图结构，我们首先转换成邻接表。
2.分析发现，这是一个无权图，求无权图的最短路径，想到用BFS层序遍历。
3.建立一个dist数组用来储存从出发点到每个节点的距离，在遍历dist数组找出小于d的节点，统计个数便可
## 代码实现

![alt text](47bc288867191acd2794f332c5975a6e-1.png)

```
#include <iostream>
#include <vector>
#include <queue>
using namespace std;
int main(){
    int n,d;
    cin>>n>>d;
    vector<vector<int>>p(n+1);
    for(int i=0;i<n-1;i++){
        int u,v;
        cin>>u>>v;
        p[u].push_back(v);
        p[v].push_back(u);
    }
    vector<int>dist(n,-1);
    queue<int>q;
    int start=1;
    dist[start]=0;
    q.push(start);
    while(!q.empty()){
        int x=q.front();
        q.pop();
        for(int e:p[x]){
            if(dist[e]==-1){
                dist[e]=dist[x]+1;
                q.push(e);
            }
        }
    }
    int c = 0;
    for (int i = 1; i<=n; i++) {
        if (dist[i] != -1 && dist[i] <= d&& dist[i] > 0) {
            c++;
        }
    }
    cout<<c<<endl;
}
```
# 4.P1030 [NOIP 2001 普及组] 求先序排列

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P1030#ide

知识点：二叉树，递归

## 题目简述

> 题目给出一个二叉树的后序和中序排列，然后要求求出前序的结果
>
> 
>
> 

## 题目分析

1. 给出后序排列，我们可以凭借后序中的最后一个节点得出它是根节点，因为后序遍历最后一个是根节点，再找出根节点在中序遍历中的位置，左边就是左子树，右边就是右子树。
2. 然后递归左子树和右子树，根据上面的规则。

## 代码实现

![alt text](image.png)

```
#include <iostream>
#include <string>
using namespace std;
string inorder, postorder;
void dfs(int a1, int b1 , int a2, int b2) {
    if (a1 > b1) return;
    char root = postorder[b2];
    cout << root;   
    int pos = a1;
    while (inorder[pos] != root) pos++;
    int leftSize = pos - a1; 
    dfs(a1, pos - 1, a2, a2 + leftSize - 1);
    dfs(pos + 1, b1, a2 + leftSize, b2 - 1);
}
int main() {
    cin >> inorder >> postorder;
    int n = inorder.size();
    dfs(0, n - 1, 0, n - 1);
    return 0;
}
```
# 5.新二叉树

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P1305

知识点：二叉树，递归

## 题目简述

> 题目要求给出一些二叉树节点的值，要求输出二叉树前序遍历的结果
> 
> 
>
> 

## 题目分析

1. 用结构体储存每个节点的左右孩子
2. 从根节点开始前序遍历递归
3. 遇到“*”就返回

## 代码实现

![alt text](image-1.png)
```
#include <iostream>
using namespace std;
struct Node {
    char left;
    char right;
};
Node tree[26]; 
void preorder(char root) {
    if (root == '*') return;
    cout << root; 
    preorder(tree[root - 'a'].left);   
    preorder(tree[root - 'a'].right); 
}
int main() {
    int n;
    cin >> n;   
    char root; 
    for (int i = 0; i < n; i++) {
        char node, left, right;
        cin >> node >> left >> right;
        if (i == 0) root = node;    
        tree[node - 'a'].left = left;
        tree[node - 'a'].right = right;
    }
    preorder(root);
    cout << endl;
    return 0;
}
```
# 6.遍历问题

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P1229

知识点：二叉树

## 题目简述

> 题目要求给出前序遍历和中序遍历的结果让我们判断中序遍历有多少种可能性，
> 
> 
>
> 

## 题目分析

1. 首先分析题目，题目要求给出前序遍历和中序遍历的结果让我们判断中序遍历有多少种可能性，我们知道在二叉树中当一个父节点只有一个孩子时，中序遍历就会有两种情况，因为中序遍历时不确定它是左孩子还是右孩子。
2. 我们知道前序遍历是从父亲到孩子而后序遍历是从孩子到父亲，所以当一个父节点只有一个孩子时它的前序遍历和后序遍历必须是相邻的，例如ab和ba，所以现在任务就变成了判断前序遍历和后序遍历中有哪些节点是相邻的。
3. 要解决这个问题我们可以用哈希表，哈希表很方便查找，所以我们可以用哈希表储存一个遍历结果的结点和序号，在遍历另一个遍历结果然后在哈希表中查找，判断他们是否相邻。
4. ''if (pos[s1[i + 1]] + 1 == pos[s1[i]])''代码中这一行可能难以理解，这也是最关键的一行代码，我来解释一下:我们之前用哈希表保存了s2,所以pos就是一个保存s2信息的哈希表，如果s1(前序遍历，i是孩子，i+1是父亲,后序遍历相反)中父亲的序号(在s2是儿子)加1等于s1中儿子的序号(在s2是父亲),就说明他们相邻。

## 代码实现

![alt text](image-2.png)
```
#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;
int countTrees(string s1, string s2) {
    int n = s1.size();
    unordered_map<char, int> pos;
    for (int i = 0; i < n; i++) {
        pos[s2[i]] = i;
    }
    int ans = 1;
    for (int i = 0; i < n - 1; i++) {
        if (pos[s1[i + 1]] + 1 == pos[s1[i]]) {
            ans *= 2;
        }
    }   
    return ans;
}
int main() {
    string s1, s2;
    cin >> s1 >> s2;
    cout << countTrees(s1, s2) << endl;
    return 0;
}
```
# 7.绘制二叉树

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P1185

知识点：

## 题目简述

> 
> 
> 
>
> 

## 题目分析

1. 用结构体储存每个节点的左右孩子
2. 从根节点开始前序遍历递归
3. 遇到“*”就返回

## 代码实现

![alt text](image-1.png)
```
#include <iostream>
using namespace std;
struct Node {
    char left;
    char right;
};
Node tree[26]; 
void preorder(char root) {
    if (root == '*') return;
    cout << root; 
    preorder(tree[root - 'a'].left);   
    preorder(tree[root - 'a'].right); 
}
int main() {
    int n;
    cin >> n;   
    char root; 
    for (int i = 0; i < n; i++) {
        char node, left, right;
        cin >> node >> left >> right;
        if (i == 0) root = node;    
        tree[node - 'a'].left = left;
        tree[node - 'a'].right = right;
    }
    preorder(root);
    cout << endl;
    return 0;
}
```
# 8.【模板】并查集

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P3367#ide
知识点：并查集

## 题目简述

> 题目给出一个并查集，要求我们完成合并，查询操作，当Z=1时，将X和Y所在的集合合并，当Z=2时，输出X和Y是否在同一个集合里，是输出Y，否则输出N
> 
> 
> 
>
> 

## 题目分析
1. 题目要求建立一个并查集并且进行查询和合并操作
2. 建立一个parent数组，用来记录每个连通分量的父节点，在建立一个rnk数组记录深度，合并时矮的放在高的下面
## 代码实现

![alt text](image-3.png)
```
#include <iostream>
using namespace std;
const int MAXN = 2e5 + 5;
int parent[MAXN];
int rnk[MAXN];    
void init(int n) {
    for (int i = 1; i <= n; i++) {
        parent[i] = i;
        rnk[i] = 1;
    }
}
int find(int x) {
    if (parent[x] != x) {
        parent[x] = find(parent[x]);
    }
    return parent[x];
}
void unionSet(int x, int y) {
    int rootX = find(x);
    int rootY = find(y);   
    if (rootX == rootY) return;
    if (rnk[rootX] < rnk[rootY]) {
        parent[rootX] = rootY;
    } else if (rnk[rootX] > rnk[rootY]) {
        parent[rootY] = rootX;
    } else {
        parent[rootY] = rootX;
        rnk[rootX]++;
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);   
    int N, M;
    cin >> N >> M;
    init(N);
    while (M--) {
        int z, x, y;
        cin >> z >> x >> y;
        if (z == 1) {
            unionSet(x, y);
        } else {
            if (find(x) == find(y)) {
                cout << "Y\n";
            } else {
                cout << "N\n";
            }
        }
    }
    return 0;
}
```
# 9.亲戚

## 题目信息

题目链接:https://www.luogu.com.cn/problem/P1551
知识点：并查集

## 题目简述

> 题目要求查询所给出的两人是否有亲戚关系，想到并查集，可以很好的解决这中朋友圈问题
> 
> 
> 
>
> 

## 题目分析
1. 题目要求建立一个并查集并且进行查询和合并操作
## 代码实现

![alt text](image-4.png)
```
#include <iostream>
using namespace std;
int parent[5005];
int find(int x) {
    if (parent[x] != x)
        parent[x] = find(parent[x]);
    return parent[x];
}
void unionSet(int x, int y) {
    int rootX = find(x);
    int rootY = find(y);
    if (rootX != rootY)
        parent[rootX] = rootY;
}
int main() {
    int n, m, p;
    cin >> n >> m >> p;
    for (int i = 1; i <= n; i++)
        parent[i] = i;
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        unionSet(a, b);
    }
    for (int i = 0; i < p; i++) {
        int a, b;
        cin >> a >> b;
        if (find(a) == find(b))
            cout << "Yes" << endl;
        else
            cout << "No" << endl;
    }
    return 0;
}
```
# 10.【模板】哈夫曼编码

## 题目信息

题目链接：https://www.luogu.com.cn/problem/B2168#ide
知识点：优先队列

## 题目简述

> 题目要求让我们实现哈夫曼编码
> 
> 
> 
>
> 

## 题目分析
1. 我们使用优先队列对权值进行排列
## 代码实现

![alt text](image-5.png)
```
#include <iostream>
#include <queue>
#include <vector>
#include <string>
#include <unordered_map>
using namespace std;

struct Node {
    long long weight;              // 改为 long long
    string word;
    Node *left, *right;
    Node(long long w, const string& s = "") : weight(w), word(s), left(nullptr), right(nullptr) {}
};

struct Compare {
    bool operator()(Node* a, Node* b) {
        return a->weight > b->weight;
    }
};

void dfs(Node* root, string code, unordered_map<string, string>& encoding) {
    if (!root) return;
    if (root->word != "") {
        encoding[root->word] = code;
        return;
    }
    dfs(root->left, code + "0", encoding);
    dfs(root->right, code + "1", encoding);
}

void deleteTree(Node* root) {
    if (!root) return;
    deleteTree(root->left);
    deleteTree(root->right);
    delete root;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;
    
    vector<pair<string, long long>> words(n);   // 改为 long long
    priority_queue<Node*, vector<Node*>, Compare> pq;
    
    for (int i = 0; i < n; i++) {
        cin >> words[i].first >> words[i].second;
        Node* leaf = new Node(words[i].second, words[i].first);
        pq.push(leaf);
    }
    
    if (n == 1) {
        cout << words[0].first << " 0\n";
        deleteTree(pq.top());
        return 0;
    }
    
    while (pq.size() > 1) {
        Node* a = pq.top(); pq.pop();
        Node* b = pq.top(); pq.pop();
        
        // 权值小的作为左子树
        if (a->weight > b->weight) {
            swap(a, b);
        }
        
        Node* parent = new Node(a->weight + b->weight);
        parent->left = a;
        parent->right = b;
        pq.push(parent);
    }
    
    Node* root = pq.top();
    
    unordered_map<string, string> encoding;
    dfs(root, "", encoding);
    
    for (const auto& p : words) {
        cout << p.first << " " << encoding[p.first] << '\n';
    }
    
    deleteTree(root);
    
    return 0;
}
```
# 11.图的遍历

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P3916#ide
知识点：dfs

## 题目简述

> 题目要求让我们遍历一个图，但是要输出每个点所可以到达的最大的节点
> 
> 
> 
>
> 

## 题目分析
1. 我们使用反向建图+dfs
## 代码实现

![alt text](image-6.png)
```
#include <iostream>
#include <vector>
using namespace std;

const int N = 1e5 + 5;
vector<int> g[N]; 
int ans[N];
bool vis[N];

void dfs(int u, int maxId) {
    vis[u] = true;
    ans[u] = maxId;
    for (int v : g[u]) {
        if (!vis[v]) {
            dfs(v, maxId);
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        g[v].push_back(u);  
    }
    for (int i = n; i >= 1; i--) {
        if (!vis[i]) {
            dfs(i, i);
        }
    }
    for (int i = 1; i <= n; i++) {
        cout << ans[i] << " \n"[i == n];
    }
    
    return 0;
}
```
# 12.【模板】最小生成树

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P3366#ide
知识点：普里姆算法

## 题目简述

> 题目要求用最小生成树算法
> 
> 
> 
>
> 

## 题目分析
1. 我们直接使用普里姆算法
## 代码实现

![alt text](image-7.png)
```
#include <iostream>
#include <vector>
#include <queue>
#include <functional>
using namespace std;

int prim(int n, vector<vector<pair<int, int>>>& graph) {
    vector<bool> visited(n, false);
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> pq;
    int totalWeight = 0;
    int edgesUsed = 0;
    pq.push({0, 0});
    
    while (!pq.empty() && edgesUsed < n) {
        int weight = pq.top().first;
        int u = pq.top().second;
        pq.pop();
        
        if (visited[u]) continue;
        
        visited[u] = true;
        totalWeight += weight;
        edgesUsed++;
        
        for (auto& edge : graph[u]) {
            int v = edge.first;
            int w = edge.second;
            if (!visited[v]) {
                pq.push({w, v});
            }
        }
    }
    
    if (edgesUsed < n) return -1;
    return totalWeight;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m;
    cin >> n >> m;
    vector<vector<pair<int, int>>> graph(n);
    
    for (int i = 0; i < m; i++) {
        int x, y, z;
        cin >> x >> y >> z;
        graph[x - 1].push_back({y - 1, z});
        graph[y - 1].push_back({x - 1, z});
    }
    
    int result = prim(n, graph);
    if (result == -1) {
        cout << "orz" << endl;
    } else {
        cout << result << endl;
    }
    
    return 0;
}
```
# 13.[USACO3.1] 最短网络 Agri-Net

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P1546
知识点：prim算法

## 题目简述

> 
> 
> 
> 
>
> 

## 题目分析
1.更具题目要求，这题是典型的普利姆算法，题目要求输入一个邻接矩阵，对邻接矩阵进行普利姆算法，我们使用优先队列实现，先把第一个{0,0}加入，然后弹出，再加入它的邻居，优先队列会根据权重自动排列，弹出队列顶部即权重最小的，判断是否访问过，如果未访问就继续将它的邻居加入队列。
## 代码实现
![alt text](image-8.png)
```
#include <iostream>
#include <vector>
#include <queue>
#include <functional>
#include <climits>
using namespace std;
int prim(vector<vector<int>>&mat){
    int n=mat.size();
    if(n==0) return 0;
    vector<bool>visited(n,false);
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<>>p;
    int tweight=0;
    int nodeuse=0;
    p.push({0,0});
    while(!p.empty()&&nodeuse<n){
        auto [weight,u]=p.top();
        p.pop();
        if(visited[u])continue;
        visited[u]=true;
        tweight=tweight+weight;
        nodeuse++;
        for(int v=0;v<n;v++){
            if(!visited[v]&&mat[u][v]>0){
                p.push({mat[u][v],v});
            }
        }
    }
    return tweight;
}
int main(){
    int n;
    cin>>n;
    vector<vector<int>>mat(n, vector<int>(n));
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cin>>mat[i][j];
        }
    }
    int T=prim(mat);
    cout<<T;
}
```
# 14.营救

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P1396
知识点：最小生成树，克鲁斯卡尔算法

## 题目简述

> 
> 
> 
> 
>
> 

## 题目分析
1.读完题目后分析发现，从题目给我们的数据，我们可以抽象出来一个图结构。题目要求从S到T使的权重最小，很明显，这是一个最小生成树的问题，接下来我们判断使用普利姆算法还是克鲁斯卡尔算法，首先这道题不是一个连通图，并且会中途停止，以边为中心，所以我们选择克鲁斯卡尔算法。
2.算法明确以后，我们看看有什么特别之处，刚开始我建立了一个邻接表，但是我发现这道题不用邻接表就可以做，建立一个{{w，u，v}}的二维数组后，对数组中的元素按权重从小到大排序，依次加入每个边，并切用并查集查找，防止形成环，当s和t第一次联通时，最后加入的这个边的权重就是最小路劲的最大的边权，因为我们时从小到大依次加入的。
## 代码实现
![alt text](image-9.png)
```
#include <iostream>
#include <vector>
#include <tuple>
#include <algorithm>
using namespace std;
vector<int> parent;
int find(int x) {
    if (parent[x] != x)
        parent[x] = find(parent[x]);
    return parent[x];
}
int main() {
    int n, m, s, t;
    vector<tuple<int, int, int>> p; 
    cin >> n >> m >> s >> t;
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        p.push_back({w, u, v});
    }
    sort(p.begin(), p.end());
    parent.resize(n + 1); 
    for (int i = 1; i <= n; i++) parent[i] = i;
    int a = 0;
    for (auto& e : p) {
        int w = get<0>(e);
        int u = get<1>(e);
        int v = get<2>(e);
        int ru = find(u), rv = find(v);
        if (ru != rv) {
            parent[ru] = rv;
            if (find(s) == find(t)) {
                a = w;
                break;
            }
        }
    }
    cout << a << endl;
    return 0;
}
```
# 15.最长路

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P1807#ide
知识点：bfs+松弛

## 题目简述

> 题目要求求最长路径
> 
> 
> 
>
> 

## 题目分析
1.读完题目后分析发现，虽然是求最长路径，但是有两个关键条件限制，一个是单向无环图，一个是节点只能从小到大，这样我们可以用bfs+松弛操作实现
## 代码实现
![alt text](image-10.png)
```
#include <iostream>
#include <queue>
#include <vector>
#include <climits>
using namespace std;
typedef pair<int, int> pii;

int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<pii>> graph(n + 1);
    
    for (int i = 0; i < m; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        graph[u].push_back({v, w});  // 有向图！
    }
    
    vector<int> dist(n + 1, INT_MIN);
    dist[1] = 0;
    priority_queue<pii> pq;  // 最大堆
    pq.push({0, 1});
    
    while (!pq.empty()) {
        int curDist = pq.top().first;
        int u = pq.top().second;
        pq.pop();
        
        if (curDist < dist[u]) continue;
        
        for (auto [v, w] : graph[u]) {
            int newDist = curDist + w;
            if (newDist > dist[v]) {
                dist[v] = newDist;
                pq.push({newDist, v});
            }
        }
    }
    cout << (dist[n] == INT_MIN ? -1 : dist[n]) << endl;
    return 0;
}
```
# 16.最大食物链计数

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P4017#ide
知识点：拓扑排序+动态规划

## 题目简述

> 题目要求求一个最大食物链，最左端是不会捕食其他生物的生产者，最右端是不会被其他生物捕食的消费者
> 
> 
> 
>
> 

## 题目分析
1.读完题目后分析发现，翻译成图论，抽象出一个DAG，进行拓扑排序的同时进行动态规划，把大问题拆成小问题，并保存已经求出的结果，避免重复计算。
## 代码实现
![alt text](image-13.png)
```
#include <iostream>
#include <vector>
#include <queue>
using namespace std;
const int MOD = 80112002;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m;
    cin >> n >> m;
    vector<vector<int>> graph(n + 1);
    vector<int> indegree(n + 1, 0);
    vector<int> outdegree(n + 1, 0);

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;

        graph[a].push_back(b);
        indegree[b]++;
        outdegree[a]++;
    }
    vector<long long> dp(n + 1, 0);
    queue<int> q;
    for (int i = 1; i <= n; i++) {
        if (indegree[i] == 0) {
            q.push(i);
            dp[i] = 1;
        }
    }
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int v : graph[u]) {
            dp[v] = (dp[v] + dp[u]) % MOD;
            indegree[v]--;
            if (indegree[v] == 0) {
                q.push(v);
            }
        }
    }
    long long ans = 0;
    for (int i = 1; i <= n; i++) {
        if (outdegree[i] == 0) {
            ans = (ans + dp[i]) % MOD;
        }
    }
    cout << ans << '\n';
    return 0;
}
```
# 17.租用游艇

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P1359#ide
知识点：最短路径

## 题目简述

> 题目要求求1到n的最短路径
> 
> 
> 
>
> 

## 题目分析
1.读完题目后分析发现，翻译成图论，抽象出一个邻接表，进行迪杰斯特拉算法
## 代码实现
![alt text](image-14.png)
```
#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;
typedef pair<int,int> pii;
vector<int> dijkstra(vector<vector<pii>>& graph,int n){
    vector<int> dist(n+1, INT_MAX);
    priority_queue<pii, vector<pii>, greater<pii>> pq;
    dist[1]=0;
    pq.push({0,1});
    while(!pq.empty()){
        int currentDist=pq.top().first;
        int u=pq.top().second;
        pq.pop();
        if(currentDist>dist[u])
            continue;

        for(auto edge:graph[u]){
            int v=edge.first;
            int weight=edge.second;
            if(dist[v]>dist[u]+weight){
                dist[v]=dist[u]+weight;
                pq.push({dist[v],v});
            }
        }
    }
    return dist;
}
int main(){
    int n;
    cin>>n;
    vector<vector<pii>> graph(n+1);
    for(int i=1;i<=n-1;i++){
        for(int j=i+1;j<=n;j++){
            int w;
            cin>>w;
            graph[i].push_back({j,w});
        }
    }
    vector<int> dist=dijkstra(graph,n);
    cout<<dist[n]<<endl;
    return 0;
}
```
# 18.单源最短路径（标准版）

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P4779#ide
知识点：迪杰斯特拉算法

## 题目简述

> 题目要求求单源最短路径
> 
> 
>
> 

## 题目分析
1.读完题目后分析发现，翻译成图论，求单源最短路径，这是迪杰斯特拉算法的模板
## 代码实现
![alt text](image-15.png)
```
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

typedef pair<long long,int> pii;

vector<long long> dijkstra(vector<vector<pii>>& graph,int start){
    int n=graph.size()-1;

    vector<long long> dist(n+1,1e18);

    priority_queue<pii,vector<pii>,greater<pii>> pq;

    dist[start]=0;
    pq.push({0,start});

    while(!pq.empty()){
        auto [d,u]=pq.top();
        pq.pop();

        if(d!=dist[u]) continue;

        for(auto [v,w]:graph[u]){
            if(dist[v]>dist[u]+w){
                dist[v]=dist[u]+w;
                pq.push({dist[v],v});
            }
        }
    }

    return dist;
}


int main(){
    int n,m,s;
    cin>>n>>m>>s;

    vector<vector<pii>> graph(n+1);

    for(int i=0;i<m;i++){
        int x,y,z;
        cin>>x>>y>>z;
        graph[x].push_back({y,z});
    }

    vector<long long> dist=dijkstra(graph,s);

    for(int i=1;i<=n;i++){
        cout<<dist[i]<<" ";
    }

    return 0;
}
```
# 19.[蓝桥杯 2022 国 B] 出差

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P8802
知识点：迪杰斯特拉算法

## 题目简述

> 题目要求求起点到终点的最短路径
> 
> 
>
> 

## 题目分析
1.读完题目后分析发现，翻译成图论，求最短路径，想到Dijkstra算法，但是这题有一个特殊的地方是除了边权还有点权，所以可以把点权和边权加起来在使用Dijkstra算法，但是有一个需要注意的点是到达N以后，N的隔离时间是不需要算的，在最后求解时需要减去
## 代码实现
![alt text](image-16.png)
```
#include <iostream>
#include <vector>
#include <queue>
using namespace std;
typedef pair<int,int> pii;
vector<long long>Dijkstra(vector<vector<pii>>&graph,vector<int>&time){
    int n = graph.size() - 1;
    vector<long long> dist(n+1, 1e18);
    priority_queue<pii,vector<pii>,greater<pii>> pq;
    dist[1]=0;
    pq.push({0,1});
    while(!pq.empty()){
        auto [d,u]=pq.top();
        pq.pop();
        if(d != dist[u]) continue;
        for(auto[v,w]:graph[u]){
            if(dist[v]>dist[u]+w){
                dist[v]=dist[u]+w;
                pq.push({dist[v],v});
            }
        }
    }
    return dist;
}
int main(){
    int n,m;
    cin>>n>>m;
    vector<int>time(n+1);
    for(int i=1;i<=n;i++){
        int t;
        cin>>t;
        time[i]=t;
    }
    vector<vector<pii>>graph(n+1);
    for(int i=1;i<=m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        int w1=w+time[v];
        int w2=w+time[u];
        graph[u].push_back({v,w1});
        graph[v].push_back({u,w2});
    }
    vector<long long> dist = Dijkstra(graph,time);
    int x=dist[n];
    cout << dist[n] - time[n];
}
```
# 20. [USACO10FEB] Chocolate Giving S

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P2984
知识点：Dijkstra算法
## 题目简述

> 题目要求求起点到终点的最短路径
> 
> 
>
> 

## 题目分析
1根据题目要求，这是一个最短路径问题，自然想到Dijkstra算法，仔细读题目发现这不是普通的最短路径问题，而是必须要经过节点一的最短路径问题。如果必须要经过节点一的话，假如从P节点到Q节点，那么我们可以用从节点1到Q的最短路径加上从节点1到P的最短路径，这样就是从节点P到Q的最短路径。那么我们可以用Dijkstra算法计算出从节点1到任意一个节点的距离，再找出到P和Q的距离相加即可，接下来我解释Dijkstra算法的具体实现过程。我们创建一个距离数组dist，记录从起点到每个节点的最短路径，在创建一个优先队列，优先队列可以帮助我们从小到大排序，比较方便，每次弹出优先队列中权重最小的，在遍历它的邻居，加入优先队列，然后计算起点到新节点的距离是否比之前记录的小，如果小就更新dist数组，如果大就跳过，直到队列中的所有节点遍历完。
## 代码实现
![alt text](image-17.png)
```
#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;
vector<int> dijkstra(vector<vector<pair<int,int>>>& p, int start) {
    int n = p.size();
    vector<int> dist(n, INT_MAX);
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> q;
    dist[start] = 0;
    q.push({0, start});
    while (!q.empty()) {
        int cD = q.top().first;
        int u = q.top().second;
        q.pop();
        
        if (cD > dist[u]) {
            continue;
        }       
        for (auto& e : p[u]) {
            int v = e.first;
            int w = e.second;
            int nD = dist[u] + w;
            if (nD < dist[v]) {
                dist[v] = nD;
                q.push({dist[v], v});
            }
        }
    }
    return dist;
}
int main() {
    int N, M, B;
    cin >> N >> M >> B;
    vector<vector<pair<int,int>>> p(N + 1);
    for (int i = 0; i < M; i++) {
        int u, v, w;
        cin >> u >> v >> w;
        p[u].push_back({v, w});
        p[v].push_back({u, w});
    }
    vector<int> distFrom1 = dijkstra(p, 1);
    for (int j = 0; j < B; j++) {
        int P, Q;
        cin >> P >> Q;
        int k = distFrom1[P] + distFrom1[Q];
        cout << k << endl;
    }
    
    return 0;
}
```




