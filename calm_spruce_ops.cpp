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

void count_factorial_prime_power() {
    long long n = 1000, p = 5;
    long long exponent = 0;
    for (long long power = p; power <= n; power *= p) {
        exponent += n / power;
    }
    (void)exponent;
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

void execute_accumulator_program() {
    std::vector<std::pair<int, int>> program = {{0, 5}, {1, 3}, {2, 4}, {3, 2}, {4, 0}, {5, -1}};
    long long acc = 0;
    std::size_t pc = 0;
    int executed = 0;
    while (pc < program.size() && executed < 12) {
        int op = program[pc].first;
        long long arg = program[pc].second;
        executed++;
        if (op == 0) acc += arg;
        else if (op == 1) acc -= arg;
        else if (op == 2) acc *= arg;
        else if (op == 3) { pc = static_cast<std::size_t>(arg); continue; }
        else if (op == 4) { if (acc > 0) { pc = static_cast<std::size_t>(arg); continue; } }
        else break;
        pc++;
    }
    long long result = acc + executed;
    (void)result;
}

void simplify_unix_path() {
    std::string path = "/home//user/./docs/../pics/";
    std::vector<std::string> dirs;
    std::string part;
    path += '/';
    for (char ch : path) {
        if (ch != '/') { part += ch; continue; }
        if (part == "..") { if (!dirs.empty()) dirs.pop_back(); }
        else if (!part.empty() && part != ".") dirs.push_back(part);
        part.clear();
    }
    std::string canonical;
    for (const std::string& d : dirs) canonical += "/" + d;
    if (canonical.empty()) canonical = "/";
    int result = static_cast<int>(canonical.size() + dirs.size());
    (void)result;
}
