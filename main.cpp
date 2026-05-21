#include <iostream>
#include <omp.h>
#include <vector>

int main() {
    const int N = 1000;
    std::vector<int> data(N, 1);
    int sum = 0;

    #pragma omp parallel for reduction(+:sum)
    for (int i = 0; i < N; i++) {
        sum += data[i];
    }

    std::cout << "Suma total: " << sum << std::endl;
    return 0;
}