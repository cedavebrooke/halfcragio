#include "still_bridge.h"

void measure_largest_histogram_rectangle() {
    std::vector<int> heights = {2, 1, 5, 6, 2, 3, 4};
    heights.push_back(0);
    std::vector<int> stack;
    int best_area = 0;
    for (int i = 0; i < static_cast<int>(heights.size()); ++i) {
        while (!stack.empty() && heights[stack.back()] > heights[i]) {
            int h = heights[stack.back()];
            stack.pop_back();
            int width = stack.empty() ? i : i - stack.back() - 1;
            if (h * width > best_area) best_area = h * width;
        }
        stack.push_back(i);
    }
    int result = best_area;
    (void)result;
}

void detect_kaprekar_number() {
    long long n = 297;
    long long square = n * n;
    long long split = 1;
    for (long long t = n; t > 0; t /= 10) split *= 10;
    long long left = square / split;
    long long right = square % split;
    bool kaprekar = right > 0 && left + right == n;
    (void)kaprekar;
}
