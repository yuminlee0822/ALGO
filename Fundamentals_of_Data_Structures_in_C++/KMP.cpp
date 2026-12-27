#include <iostream>
#include <string>
#include <vector>
using namespace std;

/*
    DATA STRUCTURE : Array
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

vector<int> kmp(string text, string pat) { // returns a vector containing indeces of the substring that matches the pattern
    vector<int> fail = failure(pat);
    vector<int> v;

    int j = 0;
    for(int i = 0; i < text.length(); i++) {
        while(j > 0 && text[i] != pat[j]) j = fail[j-1];
        if(text[i] == pat[j]) {
            if(j == pat.length()-1) {
                v.push_back(i-pat.length()+1);
                j = fail[j];
            }
            else j++;
        }
    }

    return v;
}

int main() {
    string text = "ababacabacaabacaaba";
    string pat = "abacaaba";
    
    vector<int> v = kmp(text, pat);
    for(auto i : v) cout << i << ' ';
}