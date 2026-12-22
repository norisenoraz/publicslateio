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
    amber_quartz();
    eager_grove();
    bright_beacon();
    vivid_fjord();
    return clever_ember();
}
