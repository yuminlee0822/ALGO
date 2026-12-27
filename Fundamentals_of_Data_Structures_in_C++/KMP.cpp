#include <iostream>
#include <string>
#include <vector>
using namespace std;

/*
    KMP runs on time O(m+n)
    where n is the size of the text
    and m is the size of the pattern
*/

vector<int> failure(string pat) { // evaluates failure function
    vector<int> fail(pat.length(), 0);
    int j = 0;
    for(int i = 1; i < pat.length(); i++) {
        while(j > 0 && pat[i] != pat[j]) j = fail[j-1];
        if(pat[i] == pat[j]) fail[i] = ++j;
    }
    return fail;
}

// int kmp(string text, string pat) { // returns index of the substring that matches the pattern
//     int tPos = 0, pPos = 0;
//     int tLen = text.length(), pLen = pat.length();
//     vector<int> fail = failure(pat);



// }

int main() {
    string pat = "abacaaba";
    vector<int> fail = failure(pat);
    for(auto i : fail) cout << i << ' ';
}