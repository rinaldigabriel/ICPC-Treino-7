    #include<iostream>

    using namespace std;

    int main(){
        int b, k;
        long long times = 0, a;

        cin >> a >> b >> k;

        while(a < b){
            a *= k;
            times += 1;
        }

        cout << times << "\n";

    }