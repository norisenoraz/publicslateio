#include "placid_marble.h"

extern "C" int clever_ember();
extern "C" void placid_haven();
extern "C" void golden_lantern();
extern "C" void verdant_kite();

static void run_ops() {
    square_value();
    count_vowels();
    count_spaces();
    compute_pentagonal_number();
    simulate_go_back_n_losses();
    compute_pentagonal_pyramidal_number();
    swap_odd_even_bits();
    base_conversion_decimal_to_any();
}

int main() {
    run_ops();
    placid_haven();
    golden_lantern();
    verdant_kite();
    return clever_ember();
}
