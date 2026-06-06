// #include <iostream>
// using namespace std; 
// int main() {
//     bool flag1=true;
//     bool flag2=false;
//     cout << flag1 << endl;
//     cout << flag2 << endl;
//     cout << boolalpha;
//     cout << flag1 << endl;
//     return 0;
// }




// #include <iostream>
// int main(){
//     int *p = new int ;
//     *p = 10 ;
//     std :: cout << *p << std :: endl ;
//     delete p;
// }



// #include <iostream>
// void swap (int &a,int &b){
//     int temp = a;
//     a=b;
//     b=temp;
// }
// int main(){
//     int a = 10;
//     int b=20;
//     //int &b = a; //声明b是a的一个引用
//     //std :: cout << &b  << std :: endl << &a;
//     swap(a,b);
//     std :: cout << a <<b ;
// }



// #include <iostream>
// void print(std :: string name,int age = 18, std :: string country = "China"){
//     std :: cout << name << " is " << age << "years old, from " << country << std :: endl;
// }
// int main(){
//     print("ALICE");
// }//参数从右向左必须连续，不能跳跃



//闹钟
// #include <iostream>
// class AlarmClock{
// private:
//     int hour;
//     int minute;
//     bool isRuning;
// public:
//     AlarmClock(){
//         hour = 0;
//         minute =0;
//         isRuning = false;
//         std :: cout<< "闹钟创建成功!"<<std :: endl;
//     }
//     void setTime (int newhour ,int newminute){
//         if(newhour < 0 || newhour > 23){
//             std :: cout << "小时必须在0~23之间!"<< std :: endl;
//             return;
//         }
//         if(newminute < 0 || newminute >59){
//             std :: cout << "分钟必须在0~59之间!"<< std :: endl;
//             return;
//         }
//         hour = newhour;
//         minute = newminute;
//     }
//     void showTime (){
//         std :: cout << "当前时间是:";
//         if(hour < 10){
//             std :: cout << "0" << hour ;
//         }
//         else{
//             std :: cout << hour;
//         }
//         std :: cout <<":";
//         if(minute <10){
//             std :: cout << "0" << minute;
//         }
//         else{
//             std :: cout << minute;
//         }
//         std :: cout << std :: endl; 
//     }
//     void startAlarm(){
//         isRuning = true;
//         std :: cout << "闹钟已开启"<< std :: endl;
//     }
//     void stopAlarm(){
//         isRuning = false;
//         std :: cout << "闹钟已关闭" << std :: endl;
//     }
//     void checkclock(){
//         if(isRuning){
//             std :: cout << "闹钟为开启状态"<< std :: endl;
//         }
//         else{
//             std :: cout << "闹钟为关闭状态"<< std :: endl;
//         }
//     }
// };
// int main(){
//     AlarmClock myalarm;
//     myalarm.setTime(8,30);
//     myalarm.showTime();
//     myalarm.setTime(25,10);
//     myalarm.startAlarm();
//     myalarm.checkclock();
//     myalarm.stopAlarm();
//     myalarm.checkclock();
// }



//超市购物车系统
// #include <iostream>
// #include <vector>
// #include <string>
// int main(){
//     std :: vector<std :: string> shoppingCart;
//     shoppingCart.push_back("牛奶");
//     shoppingCart.push_back("鸡蛋");
//     shoppingCart.push_back("面包");
//     std :: cout << "物品依次是:";
//     for (std :: string x :shoppingCart){
//         std ::cout << x <<",";
//     }
// }



// #include <iostream>
// #include <string>
// #include <vector>
// int main(){
//     std :: vector<std :: string> cart ={"牛奶","面包","鸡蛋","苹果"};
//     std :: cout <<"一共有"<<cart.size()<<"件物品"<<std::endl;
//     std :: cout <<"第一件商品:"<<cart.front()<<",最后一件商品:"<<cart.back()<< std::endl;
//     cart.erase(cart.begin()+3);
//     cart.push_back("可乐");
//     cart.push_back("薯片");
//     for(std :: string x : cart){
//         std :: cout<< x << ",";
//     }
// }


// #include <iostream>
// #include <string>
// #include <vector>
// int main(){
//     std :: vector<std::string>products={"牛奶","面包","鸡蛋","苹果","可乐","薯片"};
//     std :: vector<double>prices={5.5,3.0,1.5,2.5,3.5,4.0};
//     std :: vector<std::string>cart={"牛奶","面包","鸡蛋","薯片"};
//     double total=0;
//     double max=0;
//     int index=0;
//     for(std::string x :cart ){
//         for(int i=0;i<products.size();i++){
//             if(x==products[i]){
//                 total=total+prices[i];
//                 if(prices[i]>max){
//                     max=prices[i];
//                     index=i;
//                 }
//             }
//         }
//     }
//     std :: cout <<"购物车总价是:"<<total<<"元"<<std::endl;
//     std :: cout <<"购物车中最贵的物品是:"<<products[index]<<",价格是:"<<max;
// }



// #include <iostream>
// #include <vector>
// #include <string>

// class ShoppingSystem {
// private:
//     std::vector<std::string> cart;      // 购物车商品
//     std::vector<int> quantities;         // 商品数量
    
// public:
//     // TODO 1: 添加商品
//     void addItem(std::string name, int quantity) {
//         for(int i=0;i<cart.size();i++){
//             if(cart[i]==name){
//                 quantities[i]+=quantity;
//                 std::cout<<"商品已存在,数量增加"<<std::endl;
//                 return;
//             }
//         }
//         cart.push_back(name);
//         quantities.push_back(quantity);
//         std::cout<<"添加商品成功"<<std::endl;
        
//                // 检查商品是否已经在购物车中
//                     // 如果是，增加数量
//                     // 如果不是，添加新商品
//     }
    
//     // TODO 2: 删除商品
//     void removeItem(std::string name) {
//         for(int i=0;i<cart.size();i++){
//             if(cart[i]==name){
//                 cart.erase(cart.begin()+i);
//                 quantities.erase(quantities.begin()+i);
//                 std::cout<<"删除成功"<<std::endl;
//                 return;
//             }
//         }    // 从购物车中删除指定商品
//     }
    
//     // TODO 3: 修改数量
//     void changeQuantity(std::string name, int newQuantity) {
//         int i=0;
//         for(std::string x:cart){
//             if(x==name){
//                 quantities[i]=newQuantity;
//             }
//             i++;
//         }// 修改指定商品的数量
//     }
    
//     // TODO 4: 显示购物车
//     void showCart() {
//         std::cout << "\n===== 购物车 =====" << std::endl;
//         if (cart.empty()) {
//             std::cout << "购物车是空的" << std::endl;
//             return;
//         }
        
//         int total = 0;
//         for (int i = 0; i < cart.size(); i++) {
//             std::cout << cart[i] << " x" << quantities[i] << std::endl;
//             total += quantities[i];
//         }
//         std::cout << "-----------------" << std::endl;
//         std::cout << "商品种类：" << cart.size() << "种" << std::endl;
//         std::cout << "商品总数：" << total << "件" << std::endl;
//     }
    
//     // TODO 5: 清空购物车
//     void clearCart() {
//         cart.clear();// 清空所有商品
//     }
// };

// int main() {
//     ShoppingSystem cart;
//     int choice;
//     std::string name;
//     int quantity;
    
//     do {
//         // 显示菜单
//         std::cout << "\n1. 添加商品" << std::endl;
//         std::cout << "2. 删除商品" << std::endl;
//         std::cout << "3. 修改数量" << std::endl;
//         std::cout << "4. 显示购物车" << std::endl;
//         std::cout << "5. 清空购物车" << std::endl;
//         std::cout << "0. 退出" << std::endl;
//         std::cout << "请选择：";
//         std::cin >> choice;
        
//         switch(choice) {
//             case 1:
//                 std::cout << "请输入商品名称：";
//                 std::cin >> name;
//                 std::cout << "请输入数量：";
//                 std::cin >> quantity;
//                 cart.addItem(name, quantity);
//                 break;
//             case 2:
//                 std::cout << "请输入要删除的商品名称：";
//                 std::cin >> name;
//                 cart.removeItem(name);
//                 break;
//             case 3:
//                 std::cout << "请输入商品名称：";
//                 std::cin >> name;
//                 std::cout << "请输入新数量：";
//                 std::cin >> quantity;
//                 cart.changeQuantity(name, quantity);
//                 break;
//             case 4:
//                 cart.showCart();
//                 break;
//             case 5:
//                 cart.clearCart();
//                 std::cout << "购物车已清空" << std::endl;
//                 break;
//             case 0:
//                 std::cout << "再见！" << std::endl;
//                 break;
//             default:
//                 std::cout << "无效选择" << std::endl;
//         }
//     } while (choice != 0);
    
//     return 0;
// }



// #include <iostream>
// #include <string>
// using namespace std;
// int main(){
//     string one="hello,world!";
//     cout<<one<<endl;
// }

// //清除缓冲区
// #include <iostream>
// #include <string>
// #include <limits>
// using namespace std;

// int main() {
//     int age;
//     string name;
    
//     cout << "请输入年龄：";
//     cin >> age;
    
//     // 清除输入缓冲区
//     cin.ignore(numeric_limits<streamsize>::max(), '\n');
    
//     cout << "请输入姓名：";
//     getline(cin, name);
    
//     cout << "年龄：" << age << ", 姓名：" << name << endl;
    
//     return 0;
// }



#include <iostream>
#include <string>
#include <limits>
using namespace std;

int main() {
    // 1. 字符输入
    char grade;
    cout << "请输入成绩等级 (A/B/C/D/F): ";
    cin >> grade;
    cin.ignore();  // 清除换行符
    
    // 2. 字符串输入（单行）
    string name;
    cout << "请输入学生姓名: ";
    getline(cin, name);
    
    // 3. 字符串输入（多行）
    string address;
    cout << "请输入地址（输入空行结束）: " << endl;
    string line;
    while (getline(cin, line) && !line.empty()) {
        address += line + "\n";
    }
    
    // 4. 数字输入
    int age;
    cout << "请输入年龄: ";
    while (!(cin >> age)) {  // 输入验证
        cout << "输入无效，请输入数字: ";
        cin.clear();  // 清除错误标志
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
    
    // 输出结果
    cout << "\n--- 学生信息 ---" << endl;
    cout << "姓名: " << name << endl;
    cout << "年龄: " << age << endl;
    cout << "成绩等级: " << grade << endl;
    cout << "地址: \n" << address << endl;
    
    return 0;
}