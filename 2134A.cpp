#include <iostream>

void solve() {
    long long n, a, b;
    std::cin >> n >> a >> b;

    bool blue_is_centerable = (n % 2 == b % 2);

    bool red_is_centerable = (n % 2 == a % 2);
    bool red_is_smaller = (a <= b);

    if (blue_is_centerable && (red_is_centerable || red_is_smaller)) {
        std::cout << "YES\n";
    } else {
        std::cout << "NO\n";
    }
}

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(NULL);

    int t;
    std::cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
