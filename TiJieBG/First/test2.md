# 题单(三)解题报告

姓名：蒙智博

班级：计算机类2511班

学号：8208251117

日期：6.3

# 总览

本次解题报告中，共完成 15 道题目。

| 题目名称 | 难度 | 知识点 |
| -------- | ---- | ------ |
|   珠心算  |     普及- |    哈希表    |
|     查找 |  普及-    |     二分查找   |
|     猫猫和企鹅     |  普及-    |    BFS,邻接表    |
|    P1030  求先序排列      |     普及- |      二叉树，递归  |
| 新二叉树  |  普及-      |   二叉树，递归  |   
|P1229 遍历问题| 普及- |二叉树   |  
|绘制二叉树   |    普及+/提高 |    二叉树   |  
|  【模板】并查集   |     普及/提高- |      并查集  |
| 亲戚  |  普及/提高-      |   二叉树  |   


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