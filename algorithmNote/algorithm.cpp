// #include <iostream>
// #include <vector>
// #include <list>
// #include <algorithm>
// using namespace std;

// int main() {
//     vector<int> vec = {5, 3, 8, 1, 9, 2, 7};
    
//     // find 返回迭代器
//     auto result = find(vec.begin(), vec.end(), 8);
    
//     if (result != vec.end()) {
//         cout << "找到了！" << endl;
//         cout << "值: " << *result << endl;
        
//         // vector迭代器支持减法，可以得到索引
//         int index = result - vec.begin();
//         cout << "索引: " << index << endl;
        
//         // 修改找到的元素
//         *result = 88;
//         print(vec, "修改后: ");
//     }
    
//     // 在list中使用find（list迭代器不支持减法）
//     list<int> lst = {5, 3, 8, 1, 9, 2, 7};
//     auto lit = find(lst.begin(), lst.end(), 8);
    
//     if (lit != lst.end()) {
//         cout << "在list中找到: " << *lit << endl;
        
//         // 使用distance计算位置
//         int pos = distance(lst.begin(), lit);
//         cout << "位置: " << pos << endl;
//     }
    
//     return 0;
// }


// #include <iostream>
// #include <vector>
// #include <list>
// #include <algorithm>  // 算法头文件
// #include <string>
// using namespace std;

// // 辅助函数：打印容器
// template<typename Container>
// void print(const Container& c, const string& msg = "") {
//     cout << msg;
//     for (const auto& x : c) {
//         cout << x << " ";
//     }
//     cout << endl;
// }
// int main() {
//     vector<int> vec = {5, 2, 8, 1, 9, 3, 7, 4, 6};
    
//     print(vec, "排序前: ");
    
//     // 默认升序排序
//     sort(vec.begin(), vec.end());
    
//     print(vec, "升序后: ");
    
//     // 注意：sort 只能用于随机访问迭代器
//     // list<int> lst = {5,2,8,1,9};
//     // sort(lst.begin(), lst.end());  // 错误！list不支持
    
//     // list有自己的sort方法
//     // lst.sort();  // 正确
    
//     return 0;
// }

// #include <iostream>
// #include <vector>
// #include <algorithm>
// #include <functional>  // greater<> 需要这个头文件
// using namespace std;

// int main() {
//     vector<int> vec = {5, 2, 8, 1, 9, 3, 7, 4, 6};
    
//     // 方法1：使用 greater 函数对象
//     sort(vec.begin(), vec.end(), greater<int>());
//     print(vec, "降序 (greater): ");
    
//     // 方法2：使用 lambda 表达式
//     sort(vec.begin(), vec.end(), [](int a, int b) {
//         return a > b;  // 降序：a > b 时a排在b前面
//     });
//     print(vec, "降序 (lambda): ");
    
//     // 方法3：先升序再反转
//     // sort(vec.begin(), vec.end());
//     // reverse(vec.begin(), vec.end());
    
//     return 0;
// }

// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

// int main() {
//     vector<int> vec = {5, 2, 8, 1, 9, 3, 7, 4, 6};
    
//     // partial_sort: 只排序前n个元素
//     partial_sort(vec.begin(), vec.begin() + 3, vec.end());
//     print(vec, "前3个有序: ");  // 1 2 3 ... 其余无序
    
//     // nth_element: 找出第n大的元素
//     vec = {5, 2, 8, 1, 9, 3, 7, 4, 6};
//     nth_element(vec.begin(), vec.begin() + 4, vec.end());
//     cout << "第5大的数是: " << vec[4] << endl;
//     print(vec, "nth_element后: ");  // 左边都小于vec[4]，右边都大于
    
//     // stable_sort: 稳定排序（相等元素保持原顺序）
//     vector<pair<int, string>> data = {
//         {2, "A"}, {1, "B"}, {2, "C"}, {1, "D"}
//     };
    
//     stable_sort(data.begin(), data.end(),
//                 [](const auto& a, const auto& b) {
//                     return a.first < b.first;
//                 });
    
//     cout << "稳定排序结果: ";
//     for (const auto& p : data) {
//         cout << "(" << p.first << p.second << ") ";
//     }
//     cout << endl;  // (1B) (1D) (2A) (2C)  // 相同first的顺序不变
    
//     return 0;
// }


// // 简单来说：for_each = 对每个元素做某事
// //for_each(开始位置, 结束位置, 做什么);
// // 标准语法
// //for_each(起始迭代器, 结束迭代器, 函数);

// // 完整形式
// //#include <algorithm>
// //for_each(iterator begin, iterator end, UnaryFunction f);
#include <iostream>
using namespace std;
int main(){
    cout<<"hello"<<"world"<<endl;
    system("pause");  // 按任意键继续
    return 0;
}