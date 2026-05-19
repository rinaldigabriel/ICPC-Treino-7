#include<iostream>
#include<map>

using namespace std;

int main(){

    string s;
    cin >> s;

    map<char,int> freq;

    for(char c : s){
        freq[c]++;
    }

    map<int,int> qtd;

    for(auto [c, f] : freq){
        qtd[f]++;
    }

    for(auto [f, q] : qtd){
        if(q != 2){
            cout << "No\n";
            return 0;
        }
    }

    cout << "Yes\n";
}// dar uma olhada dps;