# 题单(三)解题报告

姓名：蒙智博

班级：计算机类2511班

学号：8208251117

日期：6.13

# 总览

本次解题报告中，共完成 9 道题目。

| 题目名称                           | 难度  | 知识点     |
| ---------------------------------- | ----- | ---------- |
| 珠心算                             | 普及- | 哈希表     |
| 查找                               | 普及- | 二分查找   |
| P4305 [JLOI2011] 不重复数字        | 普及- | 哈希表     |
| 欢乐的跳                           | 普及- | 查找       |
| 【深基9.例1】选举学生会            | 普及- | 排序       |
| 【模板】排序                       | 普及- | 排序       |
| 【深基16.例7】普通二叉树（简化版） | 普及- | 二叉搜索树 |
| 【模板】哈希表                     | 普及- | 哈希表     |
| 生日                               | 普及- | 排序       |






# 1.珠心算

## 题目信息

题目链接：https://www.luogu.com.cn/record/280491911
知识点：哈希表

## 题目简述

> 题目给出一个集合要求我们输出集合中有几个数等于另外两个数的和
>
> 
>
> 

## 题目分析

1.用数组实现哈希表

## 代码实现

![alt text](image-11.png)

```
#include <iostream>
#include <vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<bool> shzu(20001);
    vector<bool> shzuuu(20001);
    int ant=0;
    vector<int>q;
    for(int i=0;i<n;i++){
        int u;
        cin>>u;
        q.push_back(u);
        shzu[u]=true;
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            int sum=q[i]+q[j];
            if(shzu[sum]==true){
                shzuuu[sum]=true;
            }
        }    
    }
    for(int i=0;i<20001;i++){
        if(shzuuu[i]==true) ant++;
    }
    cout<<ant<<endl;
    
}
```
# 2.查找

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P2249
知识点：二分查找

## 题目简述

> 题目给出一个集合和目标值要求我们查找目标值在集合中的位置
>
> 
>
> 

## 题目分析

1.我们发现这是一个单调递增的数列，所以我们用二分查找优化

## 代码实现

![alt text](image-12.png)

```
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<int>nums;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        nums.push_back(x);
    }
    for(int j=0;j<m;j++){
        int y;
        cin>>y;
        auto pos = lower_bound(nums.begin(),nums.end(),y)-nums.begin();
        if (pos < n && nums[pos] == y) {
            cout << pos + 1<<' ';  
        } else {
            cout << -1<<' ';
        }
    }
}
```
# 3. [JLOI2011] 不重复数字

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P4305
知识点：二分查找

## 题目简述

> 题目要求去重，那我们直接利用哈希表的性质
>
> 
>
> 

## 题目分析

1.题目要求去重，那我们直接利用哈希表的性质就好，创建一个哈希集合，遍历输入的数如果第一次出现就插入哈希集合和结果数组，第二次出现就不做处理，最后输出哈希集合就好

## 代码实现

![alt text](image-18.png)

```
#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;
int main() {
    int T;
    cin >> T;
    for (int i = 0; i < T; i++) {
        int n;
        cin >> n;
        unordered_set<int> seen;
        vector<int> result;
        for (int j = 0; j < n; j++) {
            int k;
            cin >> k;
            if (seen.find(k) == seen.end()) {
                seen.insert(k);
                result.push_back(k);
            }
        }
        for (int num : result) {
            cout << num << " ";
        }
        cout << endl;
    }
    return 0;
}
```
# 4. 欢乐的跳

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P1152#ide
知识点：查找

## 题目简述

> 题目要求查找
>
> 
>
> 

## 题目分析

1.题目要求查找，那我们直接建立两个数组，顺序查找就好

## 代码实现

![alt text](image-19.png)

```
#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    vector<bool> vis(n, false);

    for (int i = 1; i < n; i++) {
        int d = abs(a[i] - a[i - 1]);

        if (d >= 1 && d <= n - 1) {
            vis[d] = true;
        }
    }

    for (int i = 1; i <= n - 1; i++) {
        if (!vis[i]) {
            cout << "Not jolly" << endl;
            return 0;
        }
    }

    cout << "Jolly" << endl;

    return 0;
}
```
# 5. 【深基9.例1】选举学生会

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P1271#ide
知识点：排序

## 题目简述

> 题目要求从小到大排序
>
> 
>
> 

## 题目分析

1.题目要求升序排序，我们直接用sort排序就好

## 代码实现

![alt text](image-20.png)

```
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<int>nums(m);
    for(int i=0;i<m;i++){
        int x;
        cin>>x;
        nums[i]=x;
    }
    sort(nums.begin(), nums.end());
    for(int i=0;i<m;i++){
        cout<<nums[i]<<" ";
    }
}
```
# 6. 【模板】排序

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P1271#ide
知识点：排序

## 题目简述

> 题目要求从小到大排序
>
> 
>
> 

## 题目分析

1.题目要求升序排序，我们直接用sort排序就好

## 代码实现

![alt text](image-21.png)

```
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        nums[i]=x;
    }
    sort(nums.begin(),nums.end());
    for(int i=0;i<n;i++){
        cout<<nums[i]<<" ";
    }
}
```
# 7. 【深基16.例7】普通二叉树（简化版）

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P5076
知识点：二叉搜索树/set

## 题目简述

> 题目要求维护一个集合，支持五种操作：查询数的排名、查询排名对应的数、求前驱、求后继、插入一个数
>
> 
>
> 
>
> 
>
> 

## 题目分析

1.这道题需要维护一个有序集合，支持排名查询、前驱后继查询等操作，我们直接用C++的set容器来实现，set底层是红黑树，自动有序，插入和查找都是O(log n)的复杂度

2.查询排名：用lower_bound找到第一个大于等于x的位置，计算它到开头的距离就是排名

3.查询排名对应的数：用迭代器移动x-1步，取出对应的值

4.求前驱：用lower_bound找到x的位置，往前退一步就是前驱

5.求后继：用upper_bound找到第一个大于x的位置，就是后继

## 代码实现

![alt text](image-22.png)

```
#include <iostream>
#include <set>
using namespace std;

int main(){
    int q;
    cin>>q;
    set<int>s;
    for(int i=0;i<q;i++){
        int op,x;
        cin>>op>>x;
        if(op==5){
            s.insert(x);
        }
        if(op==2){
            auto it=s.begin();
            advance(it,x-1);
            cout<<*it<<endl;
        }
        if(op==3){
            auto it=s.lower_bound(x);
            if(it==s.begin()){
                if(*it>=x) cout<<-2147483647<<endl;
                else cout<<*it<<endl;
            }else{
                --it;
                cout<<*it<<endl;
            }
        }
        if(op==4){
            auto it=s.upper_bound(x);
            if(it==s.end()) cout<<2147483647<<endl;
            else cout<<*it<<endl;
        }
        if(op==1){
            auto it=s.lower_bound(x);
            cout<<distance(s.begin(),it)+1<<endl;
        }
    }
}
```
# 8. 【模板】哈希表

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P11615
知识点：哈希表

## 题目简述

> 题目要求维护一个映射f(x)，初始值全为0，每次操作先查询f(x)的值，再把f(x)设为y，最后输出所有查询结果的加权和

## 题目分析

1.这道题需要维护一个从64位整数到64位整数的映射，键值范围是[0, 2^64)，我们用C++的unordered_map来实现，底层是哈希表，插入和查找平均O(1)

2.每次操作先查询f(x)的当前值，累加到答案中，然后把f(x)更新为y

3.由于结果要对2^64取模，我们直接用unsigned long long类型，自然溢出就等于取模

4.题目读入量大，需要用快速读入

## 代码实现

![alt text](image-23.png)

```
#include <cstdio>
#include <cctype>
#include <unordered_map>
using namespace std;

char buf[1<<23],*p1=buf,*p2=buf;
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<21,stdin),p1==p2)?EOF:*p1++)
inline unsigned long long rd(){
    unsigned long long x=0;
    char ch=gc();
    while(!isdigit(ch))ch=gc();
    while(isdigit(ch)) x=x*10+(ch^48),ch=gc();
    return x;
}

struct CustomHash {
    size_t operator()(unsigned long long x) const {
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
        return x ^ (x >> 31);
    }
};

int main(){
    int n = rd();
    unordered_map<unsigned long long, unsigned long long, CustomHash> f;
    unsigned long long ans = 0;
    for(int i = 1; i <= n; i++){
        unsigned long long x = rd(), y = rd();
        ans += i * f[x];
        f[x] = y;
    }
    printf("%llu\n", ans);
    return 0;
}
```
# 9. 生日

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P1104
知识点：排序

## 题目简述

> 题目给出n个人的姓名和出生日期，要求按年龄从大到小排序输出姓名，年龄相同则输入靠后的先输出
>
> 
>
> 
>
> 
>
> 

## 题目分析

1.这道题要求按年龄从大到小排序，也就是出生日期从小到大排序（年小的年龄大，年相同看月，月相同看日）

2.年龄相同时，输入靠后的同学先输出，我们可以用输入顺序的下标作为第二关键字，下标大的排前面

3.我们用结构体存储每个人的姓名、年、月、日和输入顺序，然后用sort自定义比较函数排序

## 代码实现

![alt text](image-24.png)

```
#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

struct Student{
    string name;
    int y, m, d;
    int idx;
};

int main(){
    int n;
    cin >> n;
    vector<Student> v(n);
    for(int i = 0; i < n; i++){
        cin >> v[i].name >> v[i].y >> v[i].m >> v[i].d;
        v[i].idx = i;
    }
    sort(v.begin(), v.end(), [](const Student& a, const Student& b){
        if(a.y != b.y) return a.y < b.y;
        if(a.m != b.m) return a.m < b.m;
        if(a.d != b.d) return a.d < b.d;
        return a.idx > b.idx;
    });
    for(int i = 0; i < n; i++){
        cout << v[i].name << endl;
    }
    return 0;
}
```