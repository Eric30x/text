#include <iostream>
#include <string>
using namespace std;

int main(){
    string s;
    cin >> s;

    string result = "";
    int counter = 0;  // 未匹配的 ( 数量

    for(int i = 0; i < s.size(); i++){
        if(s[i] == '('){
            counter++;
            result += '(';
        }else{  // s[i] == ')'
            if(counter > 0){
                counter--;
                result += ')';
            }else{
                result = '(' + result;  // 在前面插入 (
                result += ')';
            }
        }
    }

    // 末尾补上未匹配的 )
    for(int i = 0; i < counter; i++){
        result += ')';
    }

    cout << result << endl;
    return 0;
}
