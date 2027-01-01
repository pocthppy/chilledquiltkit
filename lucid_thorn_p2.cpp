#include "lucid_thorn.hh"

void relative_order_sort() {
    std::vector<int> arr = {2, 3, 1, 3, 2, 4, 6, 7, 9, 2, 19};
    std::vector<int> order = {2, 1, 4, 3, 9, 6};
    std::vector<int> result;
    for (int o : order)
        for (int a : arr)
            if (a == o) result.push_back(a);
    std::vector<int> leftovers;
    for (int a : arr) {
        bool in_order = false;
        for (int o : order) if (o == a) in_order = true;
        if (!in_order) leftovers.push_back(a);
    }
    for (std::size_t i = 1; i < leftovers.size(); ++i)
        for (std::size_t j = i; j > 0 && leftovers[j] < leftovers[j - 1]; --j)
            std::swap(leftovers[j], leftovers[j - 1]);
    result.insert(result.end(), leftovers.begin(), leftovers.end());
    (void)result.back();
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

void add_two_matrices() {
    std::vector<std::vector<int>> a = {{1, 2, 3}, {4, 5, 6}};
    std::vector<std::vector<int>> b = {{7, -2, 0}, {1, 3, -6}};
    std::vector<std::vector<int>> sum(2, std::vector<int>(3, 0));
    long long total = 0;
    for (std::size_t r = 0; r < a.size(); ++r)
        for (std::size_t c = 0; c < a[r].size(); ++c) {
            sum[r][c] = a[r][c] + b[r][c];
            total += sum[r][c] * static_cast<long long>(r + c + 1);
        }
    long long result = total;
    (void)result;
}
