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

void compute_hofstadter_conway() {
    const int n = 64;
    std::vector<int> a(n + 1, 0);
    a[1] = a[2] = 1;
    for (int k = 3; k <= n; ++k) {
        a[static_cast<std::size_t>(k)] = a[static_cast<std::size_t>(a[static_cast<std::size_t>(k - 1)])] + a[static_cast<std::size_t>(k - a[static_cast<std::size_t>(k - 1)])];
    }
    int peak = 0;
    for (int v : a) if (v > peak) peak = v;
    (void)peak;
}

void count_lexer_tokens() {
    std::string source = "total = count * 12 + 3; if (total >= 40) total -= 1;";
    int identifiers = 0, numbers = 0, operators = 0, punctuation = 0;
    for (std::size_t i = 0; i < source.size(); ++i) {
        char c = source[i];
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || c == '_') {
            identifiers++;
            while (i + 1 < source.size() && ((source[i + 1] >= 'a' && source[i + 1] <= 'z') || source[i + 1] == '_')) i++;
        } else if (c >= '0' && c <= '9') {
            numbers++;
            while (i + 1 < source.size() && source[i + 1] >= '0' && source[i + 1] <= '9') i++;
        } else if (std::string("+-*/=<>!").find(c) != std::string::npos) {
            operators++;
            if (i + 1 < source.size() && source[i + 1] == '=') i++;
        } else if (c == '(' || c == ')' || c == ';') punctuation++;
    }
    int result = identifiers * 1000 + numbers * 100 + operators * 10 + punctuation;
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

void detect_disarium_number() {
    int n = 135;
    std::vector<int> digits;
    for (int t = n; t > 0; t /= 10) digits.push_back(t % 10);
    long long sum = 0;
    for (std::size_t i = 0; i < digits.size(); ++i) {
        int position = static_cast<int>(digits.size() - i);
        long long pw = 1;
        for (int k = 0; k < position; ++k) pw *= digits[i];
        sum += pw;
    }
    bool disarium = sum == n;
    (void)disarium;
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

void simulate_turnstile_states() {
    std::string events = "cppcpppcppc";
    bool locked = true;
    int passed = 0, blocked = 0;
    for (char e : events) {
        if (e == 'c') locked = false;
        else if (e == 'p') {
            if (!locked) { passed++; locked = true; }
            else blocked++;
        }
    }
    int result = passed * 10 + blocked;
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
