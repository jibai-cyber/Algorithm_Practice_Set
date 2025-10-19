#include <iostream>
#include <queue>
#include <vector>

using namespace std;

struct Point {
    int visited; // 0表示可访问空白，1表示墙或已访问
    int step;
};

int main() {
    int m, n, x1, y1, x2, y2;
    cin >> m >> n;
    vector<vector<Point>> map(m, vector<Point>(n));

    // 读取地图
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> map[i][j].visited;
            map[i][j].step = -1; // 初始化步数
        }
    }

    cin >> x1 >> y1 >> x2 >> y2;

    // 检查起点或终点是否是墙
    if (map[x1][y1].visited == 1 || map[x2][y2].visited == 1) {
        cout << -1 << endl;
        return 0;
    }

    // 起点和终点相同
    if (x1 == x2 && y1 == y2) {
        cout << 0 << endl;
        return 0;
    }

    queue<pair<int, int>> q;
    q.push({x1, y1});
    map[x1][y1].step = 0;
    map[x1][y1].visited = 1; // 标记为已访问

    const int dx[4] = {1, -1, 0, 0};
    const int dy[4] = {0, 0, 1, -1};

    while (!q.empty()) {
        auto current = q.front();
        q.pop();
        int x = current.first;
        int y = current.second;

        for (int i = 0; i < 4; ++i) {
            int newx = x + dx[i];
            int newy = y + dy[i];

            if (newx >= 0 && newx < m && newy >= 0 && newy < n 
                && map[newx][newy].visited == 0) {
                // 到达终点
                if (newx == x2 && newy == y2) {
                    cout << map[x][y].step + 1 << endl;
                    return 0;
                }
                map[newx][newy].visited = 1;
                map[newx][newy].step = map[x][y].step + 1;
                q.push({newx, newy});
            }
        }
    }

    cout << -1 << endl;
    return 0;
}