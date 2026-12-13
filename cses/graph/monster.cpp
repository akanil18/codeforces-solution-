#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;

int main() {
    int n, m;
    cin >> n >> m;

    vector<string> grid(n);
    for (int i = 0; i < n; i++) {
        cin >> grid[i];
    }

    vector<vector<int>> monsterDist(n, vector<int>(m, INF));
    vector<vector<int>> distA(n, vector<int>(m, INF));
    vector<vector<char>> parent(n, vector<char>(m));

    queue<pair<int,int>> q;

    int sx, sy;

    // Step 1: Push all monsters into queue
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] == 'M') {
                monsterDist[i][j] = 0;
                q.push({i, j});
            }
            if (grid[i][j] == 'A') {
                sx = i;
                sy = j;
            }
        }
    }

    int dx[4] = {1, -1, 0, 0};
    int dy[4] = {0, 0, 1, -1};

    // Step 2: Multi-source BFS for monsters
    while (!q.empty()) {
        auto [x, y] = q.front();
        q.pop();

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx >= 0 && nx < n && ny >= 0 && ny < m) {
                if (grid[nx][ny] != '#' && monsterDist[nx][ny] == INF) {
                    monsterDist[nx][ny] = monsterDist[x][y] + 1;
                    q.push({nx, ny});
                }
            }
        }
    }

    // Step 3: BFS for A
    queue<pair<int,int>> qa;
    qa.push({sx, sy});
    distA[sx][sy] = 0;

    // If A already on boundary
    if (sx == 0 || sy == 0 || sx == n-1 || sy == m-1) {
        cout << "YES\n0\n\n";
        return 0;
    }

    while (!qa.empty()) {
        auto [x, y] = qa.front();
        qa.pop();

        for (int i = 0; i < 4; i++) {
            int nx = x + dx[i];
            int ny = y + dy[i];

            if (nx >= 0 && nx < n && ny >= 0 && ny < m) {
                if (grid[nx][ny] == '#' || distA[nx][ny] != INF)
                    continue;

                // IMPORTANT CONDITION
                if (distA[x][y] + 1 < monsterDist[nx][ny]) {
                    distA[nx][ny] = distA[x][y] + 1;
                    parent[nx][ny] = "DURL"[i];
                    qa.push({nx, ny});

                    // Boundary reached
                    if (nx == 0 || ny == 0 || nx == n-1 || ny == m-1) {
                        cout << "YES\n";

                        // Reconstruct path
                        string path;
                        int cx = nx, cy = ny;
                        while (cx != sx || cy != sy) {
                            char c = parent[cx][cy];
                            path.push_back(c);
                            if (c == 'D') cx--;
                            if (c == 'U') cx++;
                            if (c == 'R') cy--;
                            if (c == 'L') cy++;
                        }

                        reverse(path.begin(), path.end());
                        cout << path.size() << "\n";
                        cout << path << "\n";
                        return 0;
                    }
                }
            }
        }
    }

    cout << "NO\n";
    return 0;
}

