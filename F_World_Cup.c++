#include<iostream>

using namespace std;

int main(){

    int y;

    cin >> y;

    while(y % 4 != 2){
        y += 1;
    }

    cout << y << "\n"; 
}