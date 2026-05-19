#include<iostream>
#include<vector>
#include<queue>

using namespace std;

void bfs(vector<string>& grid, vector<vector<int>>& dist, int lin, int col, pair<int, int> comeco, pair<int, int> final){

    queue<pair<int, int>> fila;
    vector<char> ans;

    fila.push({comeco.first, comeco.second});
    dist[comeco.first][comeco.second] = 0;

    while(!fila.empty()){
        int dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1};
        pair<int, int> p = fila.front();

        int x = p.first, y = p.second;
        fila.pop();

        for(int i = 0; i < 4; i++){
            int nx = x + dx[i], ny = y + dy[i];

            if(nx < 0 || nx >= lin) continue;
            if(ny < 0 || ny >= col) continue;
            if(grid[nx][ny] == '#') continue;
            if(dist[nx][ny] != -1)  continue;
            
            dist[nx][ny] = dist[x][y] + 1;
            fila.push({nx, ny});
        }
    }
    if(dist[final.first][final.second] == -1)cout << "NO\n";
    else{
        cout << "YES\n" << dist[final.first][final.second] << "\n";
        int moves = dist[final.first][final.second], dx[4] = {1, -1, 0, 0}, dy[4] = {0, 0, 1, -1}, x = final.first, y = final.second;

        while(moves--){
            for(int i = 0; i < 4; i++){
                int nx = x + dx[i], ny = y + dy[i];

                if(nx < 0 || nx >= lin) continue;
                if(ny < 0 || ny >= col) continue;
                if(grid[nx][ny] == '#') continue;
                if(dist[nx][ny] != dist[x][y] - 1) continue;

                x = nx;
                y = ny;

                if(i == 0) ans.push_back('U');
                if(i == 1) ans.push_back('D');
                if(i == 2) ans.push_back('L');
                if(i == 3) ans.push_back('R');

                break;
            }
        }
        
        for(int j = ans.size() - 1; j >= 0; j--){
            cout << ans[j];
        }
        cout << "\n";
    }

}

int main(){

    int n, m;
    pair<int, int> comeco, final;

    cin >> n >> m;

    vector<string> grid(n);
    vector<vector<int>> dist(n, vector<int>(m, -1));

    for(int i = 0; i < n; i++){
        cin >> grid[i];

        for(int j = 0; j < m; j++){
            if(grid[i][j] == 'A'){
                comeco.first = i;
                comeco.second = j;
            }
            if(grid[i][j] == 'B'){
                final.first = i;
                final.second = j;
            }
        }
    }

    bfs(grid, dist, n, m, comeco, final);
}