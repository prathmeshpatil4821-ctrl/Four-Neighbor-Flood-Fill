#include <iostream>
#include <vector>
#include <string>
#include <queue>
#include <utility>

int main() {
    int rows, cols, row, col;
    char replacement;
    if (!(std::cin >> rows >> cols) || rows < 1 || rows > 20 || cols < 1 || cols > 20) {
        std::cerr << "Invalid grid size\n";
        return 1;
    }
    std::vector<std::string> grid(rows);
    for (auto &line : grid) {
        if (!(std::cin >> line) || line.size() != static_cast<size_t>(cols)) {
            std::cerr << "Invalid grid row\n";
            return 1;
        }
    }
    if (!(std::cin >> row >> col >> replacement) ||
        row < 0 || row >= rows || col < 0 || col >= cols) {
        std::cerr << "Invalid starting cell\n";
        return 1;
    }
    char original = grid[row][col];
    if (original != replacement) {
        std::queue<std::pair<int, int>> pending;
        grid[row][col] = replacement;
        pending.push({row, col});
        const int dr[] = {-1, 1, 0, 0};
        const int dc[] = {0, 0, -1, 1};
        while (!pending.empty()) {
            auto [r, c] = pending.front();
            pending.pop();
            for (int i = 0; i < 4; ++i) {
                int nr = r + dr[i], nc = c + dc[i];
                if (nr >= 0 && nr < rows && nc >= 0 && nc < cols &&
                    grid[nr][nc] == original) {
                    grid[nr][nc] = replacement;
                    pending.push({nr, nc});
                }
            }
        }
    }
    for (const auto &line : grid) std::cout << line << '\n';
}
