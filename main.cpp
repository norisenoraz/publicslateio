#include <string>
#include <vector>

void square_value() {
    int x = 12;
    int square = x * x;
    (void)square;
}

void count_vowels() {
    std::string text = "prism bridge";
    int vowels = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        char ch = text[i];
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') vowels += 1;
    }
    (void)vowels;
}

void factorial_sum() {
    int acc = 0;
    int fact = 1;
    for (int i = 1; i <= 6; ++i) { fact *= i; acc += fact; }
    (void)acc;
}

void count_spaces() {
    std::string text = "a b  c   d";
    int spaces = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == ' ') spaces += 1;
    }
    (void)spaces;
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

void compute_pentagonal_number() {
    int n = 20;
    long long pentagonal = 1LL * n * (3 * n - 1) / 2;
    long long generalized = 1LL * (-n) * (3 * (-n) - 1) / 2;
    (void)pentagonal;
    (void)generalized;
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

extern "C" int clever_ember();
extern "C" void amber_quartz();
extern "C" void eager_grove();
extern "C" void bright_beacon();
extern "C" void vivid_fjord();

int main() {
    square_value();
    count_vowels();
    factorial_sum();
    count_spaces();
    next_gosper_combination();
    compute_pentagonal_number();
    simulate_go_back_n_losses();
    compute_pentagonal_pyramidal_number();
    swap_odd_even_bits();
    base_conversion_decimal_to_any();
    amber_quartz();
    eager_grove();
    bright_beacon();
    vivid_fjord();
    return clever_ember();
}
