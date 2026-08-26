#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    int n;
    cin >> n;
    vector<int> n1, n2;
    for(int i=0; i<n; i++){
        int x;
        cin >> x;
        if(x%2 == 0){
            n1.push_back(x);
        }
        else{
            n2.push_back(x);
        }
    }
    sort(n1.begin(), n1.end());
    sort(n2.begin(), n2.end(), greater<int>());
    for(int i : n1){
        cout << i << " ";
    }
    for(int i : n2){
        cout << i << " ";
    }
    return 0;
}