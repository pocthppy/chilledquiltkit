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
