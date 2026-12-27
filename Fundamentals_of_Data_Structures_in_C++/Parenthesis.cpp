#include <iostream>
#include <string>
#include <stack>
using namespace std;

/*
    DATA STRUCTURE : Stack
    checks if a string has valid parenthesis
*/

bool match(char open, char close) {
    if(open == '(') return close == ')';
    else if(open == '{') return close == '}';
    else return close == ']';
}
bool check_parenthesis(string expr) {
    stack<char> st;

    for(char c : expr) {
        if(c == '(' || c == '{' || c == '[') st.push(c);
        if(c == ')' || c == '}' || c == ']') {
            if(!st.empty() && match(st.top(), c)) st.pop();
            else return false;
        }
    }

    if(!st.empty()) return false;
    return true;
}

int main() {
    string expr;
    cout << "Enter an expression: ";
    getline(cin, expr);
    if(check_parenthesis(expr)) cout << "RESULT: Valid Parenthesis\n";
    else cout << "RESULT: Invalid Parenthesis\n";
}