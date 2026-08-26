#include<iostream>
#include<map>
using namespace std;

int main(){
    int n;
    cin >> n;
    map<int, int> mp;
    for(int i=0; i<n; i++){
        int x;
        cin >> x;
        mp[x]++;
    }
    int maxFreq = 0;
    for(auto p : mp){
        if(p.second > maxFreq){
            maxFreq = p.second;
        }
    }
    for(auto p : mp){
        if(p.second == maxFreq){
            cout << p.first << endl;
            break;
        }
    }
    return 0;
}