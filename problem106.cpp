#include<iostream>
#include<unordered_set>
#include<unordered_map>
using namespace std;

int main(){
    string s;
    cin >> s;
    unordered_map<char, int> um;
    for(char ch : s){
        um[ch]++;
    }
    
    bool found = false;
    for(char ch : s){
        if(um[ch] == 1){
            cout << ch << endl;
            found = true;
            break;
        }
    }
    if(!found){
        cout << -1;
    }
    return 0;
}