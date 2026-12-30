#include "still_bridge.h"

extern "C" int quiet_willow();
extern "C" void ivory_boulder();
extern "C" void radiant_lantern();
extern "C" void calm_maple();
extern "C" void vivid_boulder();

static void run_ops() {
    measure_largest_histogram_rectangle();
    detect_kaprekar_number();
    first_repeating_character();
    fold_ones_complement_sum();
}

int main() {
    run_ops();
    ivory_boulder();
    radiant_lantern();
    calm_maple();
    vivid_boulder();
    return quiet_willow();
}
