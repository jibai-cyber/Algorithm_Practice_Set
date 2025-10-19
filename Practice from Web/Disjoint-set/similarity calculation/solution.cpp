#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> parent;
vector<int> rank_;
vector<long long> sum;

int Find(int x) {
    if (x != parent[x]) {
        parent[x] = Find(parent[x]);
    }
    return parent[x];
}

void Union(int x, int y) {
    int xRoot = Find(x);
    int yRoot = Find(y);
    if (xRoot == yRoot) return;
    if (rank_[xRoot] < rank_[yRoot]) {
        parent[xRoot] = yRoot;
    } else if (rank_[xRoot] > rank_[yRoot]) {
        parent[yRoot] = xRoot;
    } else {
        parent[yRoot] = xRoot;
        rank_[xRoot]++;
    }
}

int main() {
    int n;
    cin >> n;

    parent.resize(n + 1);
    rank_.resize(n + 1, 1);
    sum.resize(n + 1, 0);

    for (int i = 1; i <= n; ++i) {
        parent[i] = i;
    }

    vector<vector<int>> M(n + 1, vector<int>(n + 1));
    for (int i = 1; i <= n; ++i) {
        for (int j = 1; j <= n; ++j) {
            cin >> M[i][j];
        }
    }

    // Step 1: Union all similar pairs
    for (int i = 1; i <= n; ++i) {
        for (int j = i + 1; j <= n; ++j) {
            if (M[i][j] > 0) {
                Union(i, j);
            }
        }
    }

    // Step 2: Calculate sum for each set
    for (int i = 1; i <= n; ++i) {
        for (int j = i + 1; j <= n; ++j) {
            if (M[i][j] > 0 && Find(i) == Find(j)) {
                sum[Find(i)] += M[i][j];
            }
        }
    }

    // Step 3: Collect and sort results
    vector<long long> result;
    for (int i = 1; i <= n; ++i) {
        if (Find(i) == i) {  // Root node
            if (sum[i] > 0) {
                result.push_back(sum[i]);
            } else {
                // Check if it's a single-node set
                bool hasEdge = false;
                for (int j = 1; j <= n; ++j) {
                    if (M[i][j] > 0) {
                        hasEdge = true;
                        break;
                    }
                }
                if (!hasEdge) {
                    result.push_back(0);
                }
            }
        }
    }

    sort(result.rbegin(), result.rend());

    // Output
    for (size_t i = 0; i < result.size(); ++i) {
        if (i > 0) cout << " ";
        cout << result[i];
    }

    return 0;
}