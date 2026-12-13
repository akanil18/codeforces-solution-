#include<bits/stdc++.h>
using namespace std;

struct point {
    int x, y;
};

vector<vector<int>> visited, path;
int dx[] = {-1, 1, 0, 0};
int dy[] = {0, 0, -1, 1};
char moveDir[] = {'U', 'D', 'L', 'R'};

int main() {
    int n, m;
    cin >> n >> m;

    vector<string> grid(n);
    for (int i = 0; i < n; i++) {
        cin >> grid[i];
    }

    point start, end;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == 'A') start = {i, j};
            if (grid[i][j] == 'B') end = {i, j};
        }
    }

    visited.assign(n, vector<int>(m, 0));
    path.assign(n, vector<int>(m, -1));

    queue<point> q;
    q.push(start);
    visited[start.x][start.y] = 1;

    bool found = false;

    while (!q.empty()) {
        point curr = q.front();
        q.pop();

        if (curr.x == end.x && curr.y == end.y) {
            found = true;
            break;
        }

        for (int i = 0; i < 4; i++) {
            int nx = curr.x + dx[i];
            int ny = curr.y + dy[i];

            if (nx >= 0 && nx < n && ny >= 0 && ny < m) {
                if (!visited[nx][ny] && grid[nx][ny] != '#') {
                    visited[nx][ny] = 1;
                    path[nx][ny] = i;
                    q.push({nx, ny});
                }
            }
        }
    }

    if (!found) {
        cout << "NO\n";
        return 0;
    }

    cout << "YES\n";

    string ans;
    point curr = end;

    while (curr.x != start.x || curr.y != start.y) {
        int idx = path[curr.x][curr.y];
        ans.push_back(moveDir[idx]);
        curr.x -= dx[idx];
        curr.y -= dy[idx];
    }

    reverse(ans.begin(), ans.end());
    cout << ans.size() << "\n";
    cout << ans << "\n";

    return 0;
}
