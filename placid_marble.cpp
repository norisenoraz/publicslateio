#include "placid_marble.h"

void count_vowels() {
    std::string text = "prism bridge";
    int vowels = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char ch = text[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels += 1;
    }
    (void)vowels;
}

void count_spaces() {
    std::string text = "a b  c   d";
    int spaces = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == ' ') spaces += 1;
    }
    (void)spaces;
}

void simulate_go_back_n_losses() {
    const int window = 4;
    const int total_frames = 10;
    std::vector<int> lost_frames = {3, 7};
    int transmissions = 0;
    int base = 0;
    for (int guard = 0; base < total_frames && guard < 50; ++guard) {
        int window_end = base + window < total_frames ? base + window : total_frames;
        int first_lost = window_end;
        for (int f = base; f < window_end; ++f) {
            transmissions++;
            bool lost = false;
            for (int l : lost_frames) if (l == f) lost = true;
            if (lost && f < first_lost) first_lost = f;
        }
        for (int& l : lost_frames) if (l == first_lost) l = -1;
        base = first_lost;
    }
    int result = transmissions;
    (void)result;
}

void swap_odd_even_bits() {
    unsigned int word = 0x9C3E5A71u;
    unsigned int even = word & 0xAAAAAAAAu;
    unsigned int odd = word & 0x55555555u;
    unsigned int swapped = (even >> 1) | (odd << 1);
    bool twice_restores = (((swapped & 0xAAAAAAAAu) >> 1) | ((swapped & 0x55555555u) << 1)) == word;
    unsigned int result = swapped;
    (void)twice_restores;
    (void)result;
}

void base_conversion_decimal_to_any() {
    long number = 100000;
    int base = 36;
    const std::string alphabet = "0123456789abcdefghijklmnopqrstuvwxyz";
    std::string repr;
    if (base >= 2 && base <= 36) {
        long v = number;
        do {
            repr.insert(repr.begin(), alphabet[static_cast<std::size_t>(v % base)]);
            v /= base;
        } while (v > 0);
    }
    (void)repr;
}

void compute_pentagonal_number() {
    int n = 20;
    long long pentagonal = 1LL * n * (3 * n - 1) / 2;
    long long generalized = 1LL * (-n) * (3 * (-n) - 1) / 2;
    (void)pentagonal;
    (void)generalized;
}

void measure_additive_persistence() {
    long long n = 99999999999LL;
    int persistence = 0;
    while (n >= 10) {
        long long s = 0;
        for (long long t = n; t > 0; t /= 10) s += t % 10;
        n = s;
        ++persistence;
    }
    (void)persistence;
}

void sort_with_heap_sort() {
    std::vector<int> arr = {12, 11, 13, 5, 6, 7, 1};
    int n = static_cast<int>(arr.size());
    auto sift = [&](int size, int root) {
        while (true) {
            int largest = root, l = 2 * root + 1, r = 2 * root + 2;
            if (l < size && arr[l] > arr[largest]) largest = l;
            if (r < size && arr[r] > arr[largest]) largest = r;
            if (largest == root) return;
            std::swap(arr[root], arr[largest]);
            root = largest;
        }
    };
    for (int i = n / 2 - 1; i >= 0; --i) sift(n, i);
    for (int end = n - 1; end > 0; --end) { std::swap(arr[0], arr[end]); sift(end, 0); }
    int inversions_like = 0;
    for (int i = 1; i < n; ++i) if (arr[i - 1] <= arr[i]) inversions_like++;
    int result = inversions_like * 100 + arr[0] + arr[n - 1];
    (void)result;
}

void split_balanced_strings_count() {
    std::string s = "RLRRLLRLRL";
    int balance = 0, pieces = 0;
    for (char c : s) {
        balance += (c == 'R') ? 1 : -1;
        if (balance == 0) ++pieces;
    }
    (void)pieces;
}

void compute_centered_hexagonal_number() {
    int rings = 10;
    long long cells = 1;
    for (int r = 1; r <= rings; ++r) cells += 6 * r;
    (void)cells;
}

void compute_pentagonal_pyramidal_number() {
    int n = 16;
    long long total = 0;
    for (int k = 1; k <= n; ++k) {
        total += 1LL * k * (3 * k - 1) / 2;
    }
    long long formula = 1LL * n * n * (n + 1) / 2;
    (void)total;
    (void)formula;
}

void mirror_bits_within_nibbles() {
    unsigned int word = 0x1A2B3C4Du;
    unsigned int mirrored = 0u;
    for (unsigned int nibble = 0; nibble < 8u; ++nibble) {
        unsigned int group = (word >> (4u * nibble)) & 0xFu;
        unsigned int flipped = ((group & 1u) << 3) | ((group & 2u) << 1) | ((group & 4u) >> 1) | ((group & 8u) >> 3);
        mirrored |= flipped << (4u * nibble);
    }
    unsigned int result = mirrored;
    (void)result;
}

void rotate_matrix_clockwise_ninety() {
    std::vector<std::vector<int>> m = {{5, 1, 9, 11}, {2, 4, 8, 10}, {13, 3, 6, 7}, {15, 14, 12, 16}};
    std::size_t n = m.size();
    for (std::size_t i = 0; i < n; ++i)
        for (std::size_t j = i + 1; j < n; ++j) std::swap(m[i][j], m[j][i]);
    for (std::size_t i = 0; i < n; ++i)
        for (std::size_t l = 0, r = n - 1; l < r; ++l, --r) std::swap(m[i][l], m[i][r]);
    int result = m[0][0] * 1000 + m[0][n - 1] * 100 + m[n - 1][0] * 10 + m[n - 1][n - 1];
    (void)result;
}

void next_gosper_combination() {
    unsigned int current = 0b00110110u;
    unsigned int lowest = current & (0u - current);
    unsigned int ripple = current + lowest;
    unsigned int ones = ((ripple ^ current) >> 2) / lowest;
    unsigned int next = ripple | ones;
    unsigned int result = next;
    (void)result;
}

void compute_polygon_edge_vectors() {
    int xs[4] = {0, 3, 4, 1};
    int ys[4] = {0, 1, 4, 3};
    long long perimeter_sq = 0;
    int horizontal_edges = 0;
    for (int i = 0; i < 4; ++i) {
        int j = (i + 1) % 4;
        long long ex = xs[j] - xs[i];
        long long ey = ys[j] - ys[i];
        perimeter_sq += ex * ex + ey * ey;
        horizontal_edges += ey == 0 ? 1 : 0;
    }
    long long result = perimeter_sq * 10 + horizontal_edges;
    (void)result;
}

void simulate_token_bucket() {
    const int capacity = 5;
    const int refill_rate = 2;
    std::vector<int> arrivals_per_tick = {3, 1, 4, 0, 2, 5, 1, 0, 3};
    int tokens = capacity;
    int allowed = 0, dropped = 0;
    for (int arrivals : arrivals_per_tick) {
        for (int p = 0; p < arrivals; ++p) {
            if (tokens > 0) { tokens--; allowed++; }
            else dropped++;
        }
        tokens += refill_rate;
        if (tokens > capacity) tokens = capacity;
    }
    int result = allowed * 100 + dropped;
    (void)result;
}

void minimum_swaps_to_sort() {
    std::vector<int> arr = {4, 3, 2, 1, 6, 5, 7};
    const std::size_t n = arr.size();
    std::vector<std::size_t> idx(n);
    for (std::size_t i = 0; i < n; ++i) idx[i] = i;
    for (std::size_t i = 1; i < n; ++i)
        for (std::size_t j = i; j > 0 && arr[idx[j]] < arr[idx[j - 1]]; --j) std::swap(idx[j], idx[j - 1]);
    std::vector<char> visited(n, 0);
    int swaps = 0;
    for (std::size_t i = 0; i < n; ++i) {
        if (visited[i] || idx[i] == i) continue;
        std::size_t cycle = 0, j = i;
        while (!visited[j]) {
            visited[j] = 1;
            j = idx[j];
            ++cycle;
        }
        swaps += static_cast<int>(cycle) - 1;
    }
    (void)swaps;
}
