#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool compare(pair<string,int> a, pair<string,int> b){
        return a.second > b.second;
    }
int main(){
    vector<pair<string, int>> v;
    int n;
    cin >> n;
    for(int i=0; i<n; i++){
        string s;
        int num;
        cin >> s >> num;
        v.emplace_back(s, num);
    }
    
    sort(v.begin(), v.end(), compare);
    for(auto i : v){
        cout << i.first << " " << i.second << endl;
    }
    return 0;
}