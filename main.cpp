#include "placid_marble.h"

extern "C" int clever_ember();
extern "C" void placid_haven();
extern "C" void golden_lantern();
extern "C" void verdant_kite();

static void run_ops() {
    count_vowels();
    count_spaces();
    simulate_go_back_n_losses();
    swap_odd_even_bits();
    base_conversion_decimal_to_any();
    compute_pentagonal_number();
    measure_additive_persistence();
    sort_with_heap_sort();
    split_balanced_strings_count();
    compute_centered_hexagonal_number();
    compute_pentagonal_pyramidal_number();
    mirror_bits_within_nibbles();
    rotate_matrix_clockwise_ninety();
    next_gosper_combination();
    compute_polygon_edge_vectors();
    simulate_token_bucket();
    minimum_swaps_to_sort();
}

int main() {
    run_ops();
    placid_haven();
    golden_lantern();
    verdant_kite();
    return clever_ember();
}
