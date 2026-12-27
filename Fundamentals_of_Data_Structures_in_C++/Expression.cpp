#include <iostream>
#include <stack>
#include <string>
using namespace std;

/*
    DATA STRUCTURE : Stack
    computer usually converts infix expression to postfix
    before evaluating.
    Both tasks require stack operations.
*/

bool isOperator(char c) {
    return (c == '+' || c == '-' || c == '*' || c == '/');
}
int eval(string postfix) {  // evaluates postfix expression
    stack<int> st;
    for(char c : postfix) {
        if(!isOperator(c)) st.push(c-'0');
        else {
            int a = st.top();   st.pop();
            int b = st.top();   st.pop();

            if(c == '+') st.push(a+b);
            else if(c == '-') st.push(a-b);
            else if(c == '*') st.push(a*b);
            else st.push(a/b);
        }
    }
    return st.top();
}

int priority(char c) { // '*' and '/' have higher priority than '+' and '-'
    if(c == '*' || c == '/') return 1;
    else return 0;
}
string infix_to_postfix(string infix) {
    string postfix = "";
    stack<char> st;

    for(char c : infix) {
        if(c == '(') st.push(c);
        else if(c == ')') {
            while(!st.empty() && st.top() != '(') {
                postfix += st.top();
                st.pop();
            }
            st.pop();   // remove '(' from stack
        }
        else if(!isOperator(c)) postfix += c;   // operands
        else {  // operators
            while(!st.empty() && st.top() != '(' && priority(c) <= priority(st.top())) {
                postfix += st.top();
                st.pop();
            }
            st.push(c);
        }
    }

    while(!st.empty()) {
        postfix += st.top();
        st.pop();
    }
    return postfix;
}

int main() {
    string expr;
    cout << "Enter an expression: ";
    cin >> expr;
    string postfix = infix_to_postfix(expr);
    cout << "Postfix: " << postfix << '\n';
    cout << "Evaluated result: " << eval(postfix) << '\n';
}