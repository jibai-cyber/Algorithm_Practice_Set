#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

const int dx[4] = {1, -1, 0, 0};
const int dy[4] = {0, 0, 1, -1};

bool isPossible(int n, int k, int ab, const vector<vector<int>>& grid) {
    if (grid[0][0] > ab || grid[n-1][n-1] > ab) return false;
    
    vector<vector<bool>> visited(n, vector<bool>(n, false));
    queue<pair<int, int>> q;
    q.push({0, 0});
    visited[0][0] = true;
    int steps = 0;
    
    while (!q.empty() && steps <= k) {
        int size = q.size();
        for (int i = 0; i < size; ++i) {
            auto [x, y] = q.front();
            q.pop();
            
            if (x == n-1 && y == n-1) return true;
            
            for (int dir = 0; dir < 4; ++dir) {
                int nx = x + dx[dir];
                int ny = y + dy[dir];
                
                if (nx >= 0 && nx < n && ny >= 0 && ny < n && !visited[nx][ny] && grid[nx][ny] <= ab) {
                    visited[nx][ny] = true;
                    q.push({nx, ny});
                }
            }
        }
        steps++;
    }
    return false;
}

int main() {
    int n, k;
    cin >> n >> k;
    vector<vector<int>> grid(n, vector<int>(n));
    vector<int> radiationValues;
    
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> grid[i][j];
            radiationValues.push_back(grid[i][j]);
        }
    }
    
    sort(radiationValues.begin(), radiationValues.end());
    radiationValues.erase(unique(radiationValues.begin(), radiationValues.end()), radiationValues.end());
    
    int left = max(grid[0][0], grid[n-1][n-1]);
    int right = radiationValues.back();
    int answer = right;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (isPossible(n, k, mid, grid)) {
            answer = mid;
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }
    
    cout << answer << endl;
    return 0;
}