#include <bits/stdc++.h>
using namespace std;

string s;
bool vis[7][7];
int ans = 0;

int dx[4] = {1, -1, 0, 0};
int dy[4] = {0, 0, 1, -1};
char dir[4] = {'D', 'U', 'R', 'L'};

bool inside(int x, int y) {
    return x >= 0 && x < 7 && y >= 0 && y < 7;
}

void dfs(int x, int y, int step) {
    if (x == 6 && y == 0) {
        if (step == 48) ans++;
        return;
    }
    if (step == 48) return;

    vis[x][y] = true;

    // ---- PRUNING: forced dead-end detection ----
    if (
        ( (x == 0 || vis[x-1][y]) && (x == 6 || vis[x+1][y]) &&
          y > 0 && !vis[x][y-1] && y < 6 && !vis[x][y+1] )
        ||
        ( (y == 0 || vis[x][y-1]) && (y == 6 || vis[x][y+1]) &&
          x > 0 && !vis[x-1][y] && x < 6 && !vis[x+1][y] )
    ) {
        vis[x][y] = false;
        return;
    }

    char c = s[step];

    for (int i = 0; i < 4; i++) {
        if (c != '?' && c != dir[i]) continue;

        int nx = x + dx[i];
        int ny = y + dy[i];

        if (inside(nx, ny) && !vis[nx][ny]) {
            dfs(nx, ny, step + 1);
        }
    }

    vis[x][y] = false;
}

int main() {
    cin >> s;
    dfs(0, 0, 0);
    cout << ans << endl;
}
