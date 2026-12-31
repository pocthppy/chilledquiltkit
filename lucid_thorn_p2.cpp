#include "lucid_thorn.hh"

void count_pairs_with_difference() {
    std::vector<int> nums = {1, 5, 3, 4, 2, 8, 6, 9};
    int diff = 2;
    int pairs = 0;
    std::string witness;
    for (std::size_t i = 0; i < nums.size(); ++i) {
        for (std::size_t j = i + 1; j < nums.size(); ++j) {
            int d = nums[i] - nums[j];
            if (d < 0) d = -d;
            if (d == diff) {
                ++pairs;
                witness += "(" + std::to_string(nums[i]) + "," + std::to_string(nums[j]) + ")";
            }
        }
    }
    (void)pairs;
    (void)witness.size();
}

void compute_sample_standard_deviation() {
    double data[] = {12.0, 15.5, 11.0, 18.2, 14.7, 16.3};
    std::size_t n = sizeof(data) / sizeof(data[0]);
    double sum = 0.0;
    for (std::size_t i = 0; i < n; ++i) sum += data[i];
    double mean = sum / static_cast<double>(n);
    double m2 = 0.0;
    for (std::size_t i = 0; i < n; ++i) m2 += (data[i] - mean) * (data[i] - mean);
    double variance = m2 / static_cast<double>(n - 1);
    double sd = variance;
    for (int it = 0; it < 25; ++it) sd = 0.5 * (sd + variance / sd);
    (void)sd;
}
