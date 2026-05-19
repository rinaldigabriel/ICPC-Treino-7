#include<iostream>
#include<vector>
#include<queue>

using namespace std;

queue<pair<int, int>> fila;                 // fila do bfs;

int bfs(vector<string>& vet, vector<vector<int>>& dist, int lin , int col){

    if(vet[0][0] == '#' || vet[lin - 1][col -1] == '#'){
        cout << -1 << "\n";
        return -1;
    }

    fila.push({0, 0});                      // posicao inicial;
    dist[0][0] = 0;                         //

    int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};   // movimentos possiveis;


    while(!fila.empty()){                               // roda enquanto a fila tiver elementos;
        pair<int, int> p = fila.front();                // define o par do primeiro elemento da fila;

        int x = p.first, y = p.second;                  // atribui nas variaveis os valores do x e y do primeiro elemento da fila;
        fila.pop();                                     // retira da fila esse elemento que vamos testar agora;

        for(int i = 0; i < 4; i++){                     // for para testar todos os movimentos possiveis;
            int nx = x + dx[i], ny = y + dy[i];         // define as novas posicoes que vao ser testadas;

            if(nx < 0 || nx >= lin) continue;
            if(ny < 0 || ny >= col) continue;
            if(vet[nx][ny] == '#') continue;
            if(dist[nx][ny] != -1) continue;            // impede de voltar nos que ja passou;

            dist[nx][ny] = dist[x][y] + 1;              // a distancia do vizinho fica como a distancia do atual + 1 movimento;
            fila.push({nx, ny});                        // adiciona o novo elemento valido na fila;
        }
    }
    return dist[lin - 1][col - 1];                      // retorna a menor distancia ate a chegada;
}

int main(){

    int n, m, white = 0;

    cin >> n >> m;

    vector<string> vet;                                 // matriz do tabuleiro ou grid;
    vector<vector<int>> dist(n, vector<int>(m, -1));    // matriz das distancias;

    for(int i = 0; i < n; i++){
        string linha;
        cin >> linha;
        vet.push_back(linha);
        for(char c : vet[i]){
            if(c == '.') white++;
        }
    }


   int ans = bfs(vet, dist , n, m);

   if(ans == -1){
        cout << -1 << "\n";
   }
   else{
    int caminho = ans + 1;
    cout << white - caminho << "\n";
   }
}