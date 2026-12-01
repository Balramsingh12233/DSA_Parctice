#include <bits/stdc++.h>
using namespace std;

int main() {

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    string s;
    getline(cin, s);
    for(char &c : s) {
        if(c == '[' || c == ']' || c == ',') {
            c = ' ';
        }
    }

    stringstream ss(s);

    int x;
    vector<int> arr;

    while(ss >> x) {
        arr.push_back(x);
    }

    for(int val : arr) {
        cout << val << " ";
    }

    return 0;
}
