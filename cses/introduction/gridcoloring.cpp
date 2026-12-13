#include<bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<char>> color(n, vector<char>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> color[i][j];
        }
    }

    char c[4] = {'A', 'B', 'C', 'D'};
    int dx[4] = {-1, 1, 0, 0};
    int dy[4] = {0, 0, -1, 1};

    vector<vector<char>> grid(n, vector<char>(m, '?'));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {

            bool placed = false;

            for (int k = 0; k < 4; k++) {

                if (c[k] == color[i][j]) continue;

                bool ok = true;

                for (int l = 0; l < 4; l++) {
                    int x = i + dx[l];
                    int y = j + dy[l];

                    if (x >= 0 && x < n && y >= 0 && y < m) {
                        if (grid[x][y] == c[k]) {
                            ok = false;
                            break;
                        }
                    }
                }

                if (ok) {
                    grid[i][j] = c[k];
                    placed = true;
                    break;
                }
            }

            if (!placed) {
                cout << "IMPOSSIBLE\n";
                return 0;
            }
        }
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cout << grid[i][j];
        }
        cout << "\n";
    }

    return 0;
}
