#include <tbb/parallel_for.h>
#include <tbb/blocked_range.h>
#include <vector>
#include <iostream>

int main() {
    const int N = 1000;
    std::vector<int> data(N, 1);

    tbb::parallel_for(tbb::blocked_range<size_t>(0, N),
        [&](const tbb::blocked_range<size_t>& r) {
            for (size_t i = r.begin(); i != r.end(); ++i) {
                data[i] *= 2;
            }
        });

    std::cout << "Proceso completado con TBB." << std::endl;
    return 0;
}