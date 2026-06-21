# 题单(一)解题报告

姓名：蒙智博

班级：计算机类2511班

学号：8208251117

日期：6.17

# 总览

本次解题报告中，共完成 18 道题目。

| 题目名称                                   | 难度       | 知识点   |
| ------------------------------------------ | ---------- | -------- |
| [NOIP 2005 普及组] 校门外的树              | 普及-      | 数组     |
| 【深基15.例1】询问学号                     | 普及-      | 数组     |
| 约瑟夫问题字                               | 普及-      | 队列     |
| 队列安排                                   | 普及/提高− | 双向链表 |
| 后缀表达式                                 | 普及-      | 栈       |
| 表达式括号匹配                             | 普及-      | 栈       |
| [信息与未来 2021] 括号序列                 | 普及-      | 贪心     |
| 数列编辑器                                 | 普及/提高− | 栈       |
| 【模板】队列                               | 普及-      | 队列     |
| [NOIP 2016 普及组] 海港                    | 普及/提高− | 数组     |
| 「Wdsr-2.5」小小的埴轮兵团                 | 普及/提高− | 数组     |
| 小书童——凯撒密码                           | 普及/提高− | 字符串   |
| 进制转换                                   | 普及/提高− | 字符串   |
| [NOIP 2011 普及组] 统计单词数              | 普及/提高− | 字符串   |
| 矩阵转置                                   | 普及/提高− | 数组     |
| [NOIP 2015 提高组] 神奇的幻方              | 普及/提高− | 数组     |
| [USACO03FEB] 垂直柱状图 Vertical Histogram | 普及/提高− | 数组     |







# 1.[NOIP 2005 普及组] 校门外的树

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P1047#ide
知识点：数组

## 题目简述

> 题目给出一个数轴，然后给出一些范围，让我们求去点这些范围里的数，剩余的数量
>
> 
>
> 

## 题目分析

1.用数组实现，先将数组中的数全部初始化为1，数组大小就是数轴的最大范围，然后给出的小范围内的数全部初始化为0，那么数组中值为1的数量就是剩余的数

## 代码实现
![alt text](image.png)

```cpp
#include <iostream>
#include <vector>
using namespace std;
int main(){
    int l,m;
    cin>>l>>m;
    vector<int>nums(l+1,1);
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        for(int j=u;j<=v;j++){
            nums[j]=0;
        }
    }
    int ans=0;
    for(int i=0;i<=l;i++){
        if(nums[i]==1) ans++;
    }
    cout<<ans;
}
```
# 2.【深基15.例1】询问学号

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P3156
知识点：数组

## 题目简述

> 题目给出输入一些学号，然后让我们求特定位置得学号
>
> 
>
> 

## 题目分析

1.用数组实现，将学号加入数组，然后特定位置对应数组下标

## 代码实现
![alt text](image-1.png)

```cpp
#include <iostream>
#include <vector>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<int>nums;
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        nums.push_back(x);
    }
    for(int j=0;j<m;j++){
        int y;
        cin>>y;
        cout<<nums[y-1]<<endl;
    }
}
```
# 3.约瑟夫问题


## 题目信息

题目链接：https://www.luogu.com.cn/problem/P1996
知识点：队列

## 题目简述

> 题目要求解决一个约瑟夫环的问题
>
> 
>
> 

## 题目分析

1.用队列实现，每次报3个数，那么我们每次把队头的两个数移到队尾，队头这个元素就是要出队的元素

## 代码实现
![alt text](image-2.png)

```cpp
#include <iostream>
#include <queue>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    queue<int> nums;

    for(int i=1;i<=n;i++){
        nums.push(i);
    }

    while(!nums.empty()){

        for(int i=1;i<m;i++){
            nums.push(nums.front());
            nums.pop();
        }

        cout<<nums.front()<<" ";
        nums.pop();
    }

    return 0;
}
```
# 4.队列安排

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P1160
知识点：队列

## 题目简述

> 题目要求解决一个队列安排的问题
>
> 
>
> 

## 题目分析

1.分析题目发现，题目要求频繁的插入，删除，想到链表结构，但是单链表具有局限性，因为这道题涉及前驱后继问题，所以用数组模拟双向链表实现

## 代码实现
![alt text](image-3.png)

```cpp
#include <iostream>
using namespace std;

const int N = 100010;

int l[N], r[N];
bool removed[N];

int main() {
    int n;
    cin >> n;

    l[1] = 0;
    r[1] = 0;

    for (int i = 2; i <= n; i++) {
        int k, p;
        cin >> k >> p;
        if (p == 0) { 
            int left = l[k];

            l[i] = left;
            r[i] = k;

            if (left != 0)
                r[left] = i;

            l[k] = i;
        }
        else {        
            int right = r[k];

            r[i] = right;
            l[i] = k;

            if (right != 0)
                l[right] = i;

            r[k] = i;
        }
    }

    int m;
    cin >> m;

    while (m--) {
        int x;
        cin >> x;

        if (removed[x])
            continue;

        removed[x] = true;

        int left = l[x];
        int right = r[x];

        if (left != 0)
            r[left] = right;

        if (right != 0)
            l[right] = left;
    }

    int head = 1;

    while (l[head] != 0)
        head = l[head];

    while (head != 0) {
        cout << head << " ";
        head = r[head];
    }

    return 0;
}
```
# 5.后缀表达式

## 题目信息

题目链接：https://www.luogu.com.cn/problem/P1449
知识点：栈

## 题目简述

> 题目要求解决后缀表达式求值问题
>
> 
>
> 

## 题目分析

1.后缀表达式求值用栈实现

## 代码实现
![alt text](image-4.png)

```cpp
#include <iostream>
#include <stack>
#include <string>
using namespace std;

int main(){
    string s;
    cin>>s;
    stack<long long>st;
    long long num =0;
    for(int i=0;i<s.size();i++){
        if(isdigit(s[i]))
        {
            num = num * 10 + (s[i]-'0');
        }
        else if(s[i]=='.'){
            st.push(num);
            num=0;
        }
        else if(s[i]=='+' || s[i]=='-' ||
                s[i]=='*' || s[i]=='/')
        {
            long long b = st.top();
            st.pop();

            long long a = st.top();
            st.pop();

            if(s[i]=='+')
                st.push(a+b);

            if(s[i]=='-')
                st.push(a-b);

            if(s[i]=='*')
                st.push(a*b);

            if(s[i]=='/')
                st.push(a/b);
        }

        else if(s[i]=='@')
        {
            break;
        }
    }
    cout << st.top();

    return 0;
}
```
# 6.表达式括号匹配
## 题目信息

题目链接：https://www.luogu.com.cn/problem/P1739
知识点：栈

## 题目简述

> 题目要求解决表达式括号匹配
>
> 
>
> 

## 题目分析

1.表达式括号匹配用栈实现

## 代码实现
![alt text](image-5.png)

```cpp
#include <iostream>
#include <stack>
using namespace std;
int main(){
    stack<int>st;
    string s;
    cin>>s;
    bool ok = true;
    for(char c : s){
        if(c=='('){
            st.push(c);
        }
        else if(c==')'){
            if(st.empty())
            {
                ok = false;
                break;
            }
            st.pop();
        }
    }
    if(!st.empty())
        ok = false;

    if(ok)
        cout << "YES";
    else
        cout << "NO";
}
```
# 7.[信息与未来 2021] 括号序列
## 题目信息

题目链接：https://www.luogu.com.cn/problem/B3758
知识点：贪心

## 题目简述

> 题目给出一个由括号组成的字符串，要求插入最少的括号使字符串括号完全配对，输出插入后的字符串
>
> 
>
> 
>
> 
>
> 

## 题目分析

1.这道题要求插入最少的括号使括号配对，我们用贪心的思想，遍历字符串，用一个计数器记录未匹配的左括号数量

2.遇到左括号，计数器加1，直接加入结果字符串

3.遇到右括号，如果计数器大于0，说明有左括号可以匹配，计数器减1，加入结果；如果计数器等于0，说明没有左括号可以匹配，必须在前面插入一个左括号

4.遍历结束后，如果计数器大于0，说明还有未匹配的左括号，在末尾补上相应数量的右括号

## 代码实现
![alt text](image-8.png)

```cpp
#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    cin >> s;

    string result = "";
    int counter = 0;
    for(int i = 0; i < s.size(); i++){
        if(s[i] == '('){
            counter++;
            result += '(';
        }else{
            if(counter > 0){
                counter--;
                result += ')';
            }else{
                result = '(' + result;
                result += ')';
            }
        }
    }

    for(int i = 0; i < counter; i++){
        result += ')';
    }

    cout << result << endl;
    return 0;
}
```
# 8.数列编辑器
## 题目信息

题目链接：https://www.luogu.com.cn/problem/P2201
知识点：数组

## 题目简述

> 题目实现一个数列编辑器，支持在光标前插入数字、删除光标前的数字、移动光标、查询光标前前k个元素的最大前缀和
>
> 
>
> 
>
> 
>
> 

## 题目分析

1.这道题需要维护一个数列和一个光标位置，我们用两个栈来实现：s1存光标左边的元素，s2存光标右边的元素

2.插入操作：把x压入s1，同时维护前缀和数组sum和最大前缀和数组best

3.删除操作：s1弹出栈顶元素

4.移动操作：L把s1栈顶弹出压入s2，R把s2栈顶弹出压入s1，同时更新sum和best

5.查询操作：直接输出best[k]，O(1)完成

## 代码实现
![alt text](image-9.png)

```cpp
#include <iostream>
#include <algorithm>
using namespace std;

const int N = 1000005;

int s1[N], s2[N];
int top1 = 0, top2 = 0;

int sum[N];
int best[N];

int main() {
    int n;
    cin >> n;

    best[0] = -2147483647;

    while (n--) {
        char op;
        cin >> op;

        if (op == 'I') {
            int x;
            cin >> x;

            s1[++top1] = x;

            sum[top1] = sum[top1 - 1] + x;
            best[top1] = max(best[top1 - 1], sum[top1]);
        }

        else if (op == 'D') {
            if (top1)
                top1--;
        }

        else if (op == 'L') {
            if (top1) {
                s2[++top2] = s1[top1];
                top1--;
            }
        }

        else if (op == 'R') {
            if (top2) {
                int x = s2[top2--];

                s1[++top1] = x;

                sum[top1] = sum[top1 - 1] + x;
                best[top1] = max(best[top1 - 1], sum[top1]);
            }
        }

        else if (op == 'Q') {
            int k;
            cin >> k;

            cout << best[k] << '\n';
        }
    }

    return 0;
}
```
# 9.【模板】队列
## 题目信息

题目链接：https://www.luogu.com.cn/problem/B3616#ide
知识点：队列

## 题目简述

> 题目实现一个队列
>
> 
>

## 题目分析

1.实现队列最快的方式是用数组配合双指针实现；

## 代码实现
![alt text](image-10.png)

```cpp
#include <iostream>
#include <vector>
using namespace std;

class queue{
private:
    vector<int> q;
    int head=0,tail=0;
public:
    void push(int x){
        q.push_back(x);
        tail++;
    }
    void pop(){
        if(head==tail){
            cout<<"ERR_CANNOT_POP"<<endl;
            return  ;
        }
        head++;
    }
    int query(){
        if(head== tail){
            cout<<"ERR_CANNOT_QUERY"<<endl;
            return -1;
        }
        return q[head];
    }
    int size(){
        int x=tail-head;
        return x;
    }
};
int main(){
    queue p;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(x==1){
            int k;
            cin>>k;
            p.push(k);
        }
        else if(x==2){
            p.pop();
        }
        else if(x==3){
            int l=p.query();
            if(l!=-1){
                cout<<l<<endl;;
            }
        }
        else{
            int size=p.size();
            cout<<size<<endl;
        }
    }
    
}
```
# 10. [NOIP 2010 提高组] 机器翻译
## 题目信息

题目链接：https://www.luogu.com.cn/problem/P1540
知识点：队列

## 题目简述

> 题目给定一个固定大小的数列，然后对数列进行一些判断
>
> 
>

## 题目分析

1.我们可以创建一个队列，然后再创建一个visited数组来帮助判断

## 代码实现
![alt text](image-11.png)

```cpp
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
    int m, n;
    cin >> m >> n;

    queue<int> words;
    vector<int> visited(1001, 0);

    int ans = 0;

    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;

        if (visited[x]) {
            continue;
        }

        ans++;

        if (words.size() == m) {
            int y = words.front();
            words.pop();
            visited[y] = 0;
        }

        words.push(x);
        visited[x] = 1;
    }

    cout << ans;
}
```
# 11. [NOIP 2016 普及组] 海港
## 题目信息

题目链接：https://www.luogu.com.cn/problem/P2058#ide
知识点：数组

## 题目简述

> 题目要求求24小时内到达海港的船只上乘客的国籍数
>
> 
>

## 题目分析

1.我们可以创建三个数组，二维数组nation来储存每个船只乘客的国籍，time数组储存每艘船到达的时间，cnt数组储存国籍数量
2.用time数组配合双指针模拟队列，每次入队时都和队头元素做差比较时间是否超过24小时，如果超过24小时，则出队，并且遍历出队元素nation数组所对应的值，并更新cnt数组

## 代码实现
![alt text](image-12.png)

```cpp
#include <iostream>
#include <vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<vector<int>>nation(n+1);
    vector<int> cnt(100001,0);
    vector<long long>time(n+1);
    int head=1;
    int sum=0;
    for(int i=1;i<=n;i++){
        long long t;
        int k;
        cin>>t>>k;
        time[i]=t;
        while(time[i]-time[head]>=86400){
            for(int p:nation[head]){
                cnt[p]--;

                if(cnt[p]==0){
                    sum--;
                }
            }
            head++;
        }
        for(int j=0;j<k;j++){
            int c;
            cin>>c;
            nation[i].push_back(c);
        }
        for(int c:nation[i]){
            if(cnt[c]==0){
                sum++;
            }
            cnt[c]++;
        }
        cout<<sum<<endl;
    }    
}
```
# 12. 「Wdsr-2.5」小小的埴轮兵团
## 题目信息

题目链接：https://www.luogu.com.cn/problem/P7505
知识点：数组

## 题目简述

> 题目给出n个初始值和一个范围k，支持三种操作：对所有数加x、对所有数减x、查询有多少数在[-k,k]范围内
>
> 
>

## 题目分析

1.这道题需要维护n个数，支持全局加减和查询范围内数的个数，我们用排序加双指针来实现

2.先把数组排序，用一个delta变量记录全局加减的累计值，这样不需要真的修改每个数，只需要记录偏移量

3.用左右指针l和r维护当前有效的范围，l指向最小的有效元素，r指向最大的有效元素

4.操作1（全局加x）：delta加x，然后从右往左检查，如果a[r]+delta大于k，说明超出上界，r--

5.操作2（全局减x）：delta减x，然后从左往右检查，如果a[l]+delta小于-k，说明超出下界，l++

6.操作3（查询）：直接输出r-l+1，就是当前在范围内的数的个数
## 代码实现
![alt text](image-13.png)

```cpp
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, m;
    long long k;

    cin >> n >> m >> k;

    vector<long long> a(n);

    for(int i = 0; i < n; i++)
        cin >> a[i];

    sort(a.begin(), a.end());

    long long delta = 0;

    int l = 0;
    int r = n - 1;

    for(int i = 0; i < m; i++) {
        int op;
        cin >> op;

        if(op == 1) {
            long long x;
            cin >> x;

            delta += x;

            while(l <= r && a[r] + delta > k)
                r--;
        }
        else if(op == 2) {
            long long x;
            cin >> x;

            delta -= x;

            while(l <= r && a[l] + delta < -k)
                l++;
        }
        else {
            cout << max(0, r - l + 1) << '\n';
        }
    }
}
```
# 13. 小书童——凯撒密码

题目链接：https://www.luogu.com.cn/problem/P1914
知识点：字符串

## 题目简述

>题目要求把一些字母整体向后移动几位
>
> 
>

## 题目分析

1.直接利用字符串的性质做加减法就好，但是需要注意有循环，所以需要取模。
## 代码实现
![alt text](image-14.png)

```cpp
#include <iostream>
#include <string>
using namespace std;
int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    for(char c:s){
        c = (c - 'a' + n) % 26 + 'a';
        cout<<c;
    }
}
```
# 14. 进制转换


题目链接：https://www.luogu.com.cn/problem/P2084
知识点：字符串

## 题目简述

>题目要求把一个 m 进制数展开成多项式。
>
> 
>

## 题目分析
1.用字符串转换输出就好
## 代码实现
![alt text](image-15.png)

```cpp
#include <iostream>
#include <string>
using namespace std;

int main() {
    int m;
    string s;

    cin >> m >> s;

    bool first = true;

    for(int i = 0; i < s.size(); i++) {
        int coef = s[i] - '0';

        if(coef == 0) continue;

        if(!first) cout << "+";
        first = false;

        cout << coef << "*" << m << "^" << (s.size()-1-i);
    }

    return 0;
}
```
# 15. [NOIP 2011 普及组] 统计单词数

题目链接：https://www.luogu.com.cn/problem/P1308#ide
知识点：字符串

## 题目简述

>题目要求找出一个句子里出现的所给单词的次数以及第一次出现的位置
>
> 
>

## 题目分析
1.不断构造当前单词，遇到空格一个单词结束处理它
## 代码实现
![alt text](image-16.png)

```cpp
#include <iostream>
#include <string>
#include <sstream>
#include <algorithm>
using namespace std;

int main() {
    string word, text;

    getline(cin, word);
    getline(cin, text);

    for(char &c : word) c = tolower(c);
    for(char &c : text) c = tolower(c);

    int cnt = 0;
    int first = -1;

    string cur;
    int start = 0;

    for(int i = 0; i <= text.size(); i++) {
        if(i == text.size() || text[i] == ' ') {
            if(cur == word) {
                cnt++;
                if(first == -1)
                    first = start;
            }

            cur.clear();
            start = i + 1;
        }
        else {
            if(cur.empty())
                start = i;

            cur += text[i];
        }
    }

    if(cnt == 0)
        cout << -1;
    else
        cout << cnt << " " << first;

    return 0;
}
```
# 16. 矩阵转置

题目链接：https://www.luogu.com.cn/problem/B2106#ide
知识点：数组

## 题目简述

>题目要求求矩阵的转置
> 
>

## 题目分析
1.构造一个二维数组输出就好
## 代码实现
![alt text](image-17.png)

```cpp
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n,m;
    cin >> n >> m;

    vector<vector<int>> graph(n, vector<int>(m));

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            cin >> graph[i][j];
        }
    }

    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            cout << graph[j][i] << " ";
        }
        cout << endl;
    }

    return 0;
}
```
# 17.  [NOIP 2015 提高组] 神奇的幻方

题目链接：https://www.luogu.com.cn/problem/P2615
知识点：数组

## 题目简述

>题目要求求矩阵填数字游戏
> 
>

## 题目分析
1.其实说白了这就是个矩阵填数字游戏，就判断上一个数字在矩阵中的位置，然后填下一个数字，以此类推
2.我们先初始化一个N*N大小的矩阵，直接用stl库中的动态数组vector来储存，
3.我们以样例一为例子来看，先把1放到中间，就是这样:
    [0, 1, 0]
    [0, 0, 0]
    [0, 0, 0]
  然后K=2，我们看数字1的位置：(0, 1),它满足情况一，就把它填到最后一行，1的右边一列
    [0, 1, 0]
    [0, 0, 0]
    [0, 0, 2]
  然后K=3，我们看数字2的位置(3,3)，满足情况二，就把它填到第一列，第二行
    [0, 1, 0]
    [3, 0, 0]
    [0, 0, 2]
  然后依次类推
  最后输出矩阵就好啦
## 代码实现
![alt text](image-18.png)

```cpp
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N;
    cin >> N;
    vector<vector<int>> m(N, vector<int>(N, 0));
    int row = 0;
    int col = N / 2;
    m[row][col] = 1;
    for (int k = 2; k <= N * N; k++) {
        if (row == 0 && col != N - 1) {
            row = N - 1;
            col = col + 1;
        }
        else if (col == N - 1 && row != 0) {
            row = row - 1;
            col = 0;
        }
        else if (row == 0 && col == N - 1) {
            row = row + 1;
        }
        else {
            if (m[row - 1][col + 1] == 0) {
                row = row - 1;
                col = col + 1;
            }
            else {
                row = row + 1;
            }
        }
        m[row][col] = k;
    }
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            cout << m[i][j];
            if (j < N - 1) {
                cout << " ";
            }
        }
        cout << endl;
    }
    
    return 0;
}
```
# 18.[USACO03FEB] 垂直柱状图 Vertical Histogram

题目链接：https://www.luogu.com.cn/problem/P1598
知识点：数组

## 题目简述

>写一个程序从输入文件中去读取四行大写字母（全都是大写的，每行不超过 100 个字符），然后用柱状图输出每个字符在输入文件中出现的次数。严格地按照输出样例来安排你的输出格式。
> 
>

## 题目分析
1.统计大写字母，可以创建一个长度为 26 的数组 cnt，下标 0~25 对应字母 A~Z。读取时使用双循环读取，外层循环控制输入的行数，内层循环读取每行的字母，并在对应的数组下标下增加计数，
2.柱状图的行数由出现次数的最大值 max 决定。所以我们找到最大值。
3.对于每一行，遍历字母 A～Z，如果 cnt[i] >= h，则在该位置输出 ；否则输出空格。
4.输出最后一行字母，这里太坑了，题目说的最后一行每个字母中间还有空格，所以上面的line也要在每个判断结果后面加空格，多加一行，仔细读题
## 代码实现
![alt text](image-19.png)

```cpp
#include <iostream>
#include <string>
using namespace std;

int main() {
int cnt[26] = {0};
    string s;
    for (int i = 0; i < 4; i++) {
        getline(cin, s);
        for (char ch : s) {
            if (ch >= 'A' && ch <= 'Z') {
                cnt[ch - 'A']++;
            }
        }
    }
    int maxn = 0;
    for (int i = 0; i < 26; i++) {
        if (cnt[i] > maxn){
            maxn = cnt[i];
        }   
    }
    for (int h = maxn; h >= 1; h--) {
        string line = "";
        for (int i = 0; i < 26; i++) {
            if (cnt[i] >= h) {
                line =line+ '*';
                line = line + ' ';
            }   
            else {
                line =line+ ' ';
                line=line+' ';
            }    
        }

        while (!line.empty() && line.back() == ' ') line.pop_back();
        cout << line << endl;
    }
    for (int i = 0; i < 26; i++) {
        if (i > 0) cout << ' ';
        cout << char('A' + i);
    }
    cout << endl;
    
    return 0;
}
```