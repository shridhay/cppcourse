#include <iostream>
#include <stack>
using namespace std;
int main(){
    stack<char> stringStack;
    string str2 = "", str1 = "raincoat";
    // cout << stack.top() << endl;
    for(int i = 0; i < str1.size(); i++){
        stringStack.push(str1[i]);
    }
    while (!stringStack.empty()){
        str2 += (stringStack.top());
        stringStack.pop();
    }
    cout << str2 << endl;
    // cout << stack.size() << endl;
    // int n = stack.size();
    // for(int i = 0; i < n; i++){
    //     cout << stack.top() << endl;
    //     stack.pop();
    // }
    return 0;
}
