#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool isOperator(char c) {
    return (c == '+' || c == '-' || c == '*' || c == '/');
}

int priority(char c) { // '*' and '/' have higher priority than '+' and '-'
    if(c == '*' || c == '/') return 1;
    else return 0;
}

// string infix_to_postfix(string infix) {
//     string postfix = "";
//     stack<char> st;

//     for(char c : infix) {
//         if(c == ' ') continue;
//         else if(c == '(') st.push(c);
//         else if(c == ')') {
//             while(st.top() != '(') {
//                 postfix += st.top();
//                 st.pop();
//             }
//             st.pop();   // remove '(' from stack
//         }
//         else if(!isOperator(c)) postfix += c;   // operands
//         else {  // operators
//             while(priority(c) < priority(st.top())) {
//                 postfix += st.top();
//                 st.pop();
//             }
//             st.push(c);
//         }
//     }
// }