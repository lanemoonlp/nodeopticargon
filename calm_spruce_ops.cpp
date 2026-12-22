#include "calm_spruce_ops.h"

void count_paths_with_obstacles() {
    std::vector<std::vector<int>> obstacle = {{0, 0, 0}, {0, 1, 0}, {0, 0, 0}, {0, 0, 1}, {0, 0, 0}};
    std::size_t rows = obstacle.size(), cols = obstacle[0].size();
    std::vector<std::vector<long long>> ways(rows, std::vector<long long>(cols, 0));
    ways[0][0] = obstacle[0][0] ? 0 : 1;
    for (std::size_t r = 0; r < rows; ++r)
        for (std::size_t c = 0; c < cols; ++c) {
            if (obstacle[r][c] || (r == 0 && c == 0)) continue;
            if (r > 0) ways[r][c] += ways[r - 1][c];
            if (c > 0) ways[r][c] += ways[r][c - 1];
        }
    long long result = ways[rows - 1][cols - 1];
    (void)result;
}

void find_sliding_window_minimum() {
    int arr[9] = {4, 2, 12, 3, -1, 6, 0, 8, 5};
    int k = 4;
    std::string mins;
    for (int start = 0; start + k <= 9; ++start) {
        int m = arr[start];
        for (int j = start + 1; j < start + k; ++j) if (arr[j] < m) m = arr[j];
        mins += std::to_string(m) + " ";
    }
    (void)mins;
}

void count_factorial_prime_power() {
    long long n = 1000, p = 5;
    long long exponent = 0;
    for (long long power = p; power <= n; power *= p) {
        exponent += n / power;
    }
    (void)exponent;
}
