#include<iostream>
#include<vector>
#include<queue>

using namespace std;

int main(){

    int n, m;
    cin >> n >> m;

    vector<string> grid(n);

    for(int i = 0; i < n; i++){
        cin >> grid[i];
    }

    // matriz de distâncias
    vector<vector<int>> dist(n, vector<int>(m, -1));

    // fila da BFS
    queue<pair<int,int>> q;

    // posição inicial
    q.push({0,0});
    dist[0][0] = 0;

    // movimentos
    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};

    while(!q.empty()){

        auto [x, y] = q.front();
        q.pop();

        // tenta os 4 lados
        for(int i = 0; i < 4; i++){

            int nx = x + dx[i];
            int ny = y + dy[i];

            // fora da matriz
            if(nx < 0 || nx >= n) continue;
            if(ny < 0 || ny >= m) continue;

            // parede
            if(grid[nx][ny] == '#') continue;

            // já visitado
            if(dist[nx][ny] != -1) continue;

            // atualiza distância
            dist[nx][ny] = dist[x][y] + 1;

            // adiciona na fila
            q.push({nx, ny});
        }
    }

    cout << dist[n-1][m-1] << "\n";
}