#include <stdio.h>
#include <unordered_map>
#include <utility>
#include <vector>

int main() {
    int a[] = {1, 2, 3, 4, 5, 6};
    int n = 6;

    std::unordered_map<int, std::vector<std::pair<int, int>>> pairs;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            int sum = a[i] + a[j];

            for (const auto& existing : pairs[sum]) {
                int p = existing.first;
                int q = existing.second;

                if (i != p && i != q && j != p && j != q) {
                    printf("%d %d va %d %d\n", a[p], a[q], a[i], a[j]);
                    return 0;
                }
            }

            pairs[sum].push_back({i, j});
        }
    }

    printf("Khong tim thay\n");
    return 0;
}
