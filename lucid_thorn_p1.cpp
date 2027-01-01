#include "lucid_thorn.hh"

void compute_perpendicular_vector() {
    long long vx = 7, vy = -2;
    long long left_x = -vy, left_y = vx;
    long long right_x = vy, right_y = -vx;
    long long dot_left = vx * left_x + vy * left_y;
    long long cross_left = vx * left_y - vy * left_x;
    long long result = cross_left + dot_left + right_x + right_y;
    (void)result;
}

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

void detect_powerful_number() {
    int n = 3600;
    bool powerful = false;
    for (int a = 1; a * a <= n && !powerful; ++a) {
        if (n % (a * a) != 0) continue;
        int rest = n / (a * a);
        for (int b = 1; b * b * b <= rest; ++b) {
            if (b * b * b == rest) powerful = true;
        }
    }
    (void)powerful;
}
