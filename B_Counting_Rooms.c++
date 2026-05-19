#include<iostream>
#include<vector>

using namespace std;

int cont = 0;

bool is_valid(vector<string>& vet, int lin, int col, int x, int y){

    if(x < 0 || x >= lin) return false;
    if(y < 0 || y >= col) return false;
    if(vet[x][y] != '.') return false;

    return true;
}

void flood(vector<string>& vet, int lin, int col, int x, int y){

    if(!is_valid(vet, lin, col, x, y)) return;

    vet[x][y] = 'x';

    flood(vet, lin, col, x + 1, y);
    flood(vet, lin, col, x - 1, y);
    flood(vet, lin, col, x, y + 1);
    flood(vet, lin, col, x, y - 1);


}

int main(){

    int n, m;

    cin >> n >> m;

    vector<string> vet;

    for(int i = 0; i < n; i++){
        string linha;
        cin >> linha;
        vet.push_back(linha);
    }

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            if(vet[i][j] == '.'){
                flood(vet, n, m, i, j);
                cont++;
            }
        }
    }

    /*for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cout << vet[i][j] << ' ';
        }
        cout << '\n';
    }*/

    cout << cont << "\n";
     
}