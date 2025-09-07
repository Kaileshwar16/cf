#include <iostream>

// think of seesaw and blue blocks and red blocks
// our goal is to make the seesaw balanced
// first we start with blue blocks (becuase it overlaps with red blocks), to balance it in seesaw we try to place the blue block in middle(in order for it to be in middle if there are even seat in seesaw we need even blue blocks and if there are odd seats in seesaw we need odd blue blocks)
// then we try to place red blocks in remaining places (if there are even seats in seesaw we need even red blocks and if there are odd seats in seesaw we need odd red blocks) or, we can also hide the red box (when red blocks are less than or equal to blue blocks we can hide them in blue blocks)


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
