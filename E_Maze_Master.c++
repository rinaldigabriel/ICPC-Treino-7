#include<iostream>
#include<vector>
#include<queue>

using namespace std;

int bfs(vector<string>& grid, vector<vector<int>>& dist, int lin, int col, int posi_x, int posi_y){

    queue<pair<int, int>> fila;

    fila.push({posi_x, posi_y});
    dist[posi_x][posi_y] = 0;

    int maior = 0;

    int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};

    while(!fila.empty()){
        pair<int, int> p = fila.front();

        int x = p.first, y = p.second;
        fila.pop();

        for(int  i = 0; i < 4; i++){
            int nx = x + dx[i], ny = y + dy[i];

            if(nx < 0 || nx >= lin) continue;
            if(ny < 0 || ny >= col) continue;
            if(grid[nx][ny] == '#') continue;
            if(dist[nx][ny] != -1) continue;

            dist[nx][ny] = dist[x][y] + 1;
            fila.push({nx, ny});
            maior = max(maior, dist[nx][ny]);
        }
    }
    return maior;
}

int main(){

    int h, w;

    cin >> h >> w;

    vector<string> grid(h);

    for(int i = 0; i < h; i++){ 
         cin >> grid[i];
    }

    int ans = 0;

    for(int i = 0; i < h; i++){
        for(int j = 0; j < w; j++){
            if(grid[i][j] == '#') continue;

            vector<vector<int>> dist(h , vector<int> (w, -1));
            int maior = bfs(grid, dist, h, w, i, j);
            ans = max(ans, maior);
        }
    }

    cout << ans << "\n";
}
