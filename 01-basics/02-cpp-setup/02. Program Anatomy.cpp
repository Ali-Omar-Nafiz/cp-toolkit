// 1) Preprocessor line: pastes a header into the program.
//    bits/stdc++.h includes the whole standard library (GCC only).
#include <bits/stdc++.h>

// 2) Lets us write cout instead of std::cout, vector instead of std::vector.
using namespace std;

// 3) A shorter name for a long type.
using ll = long long;

// 4) A global constant.
const int MOD = 1e9 + 7;

// 5) A function: return type, name, parameters, body.
ll square(ll x) {
    return x * x;
}

// 6) Execution always starts in main. Returning 0 means "finished normally".
int main() {
    // 7) Variables must be declared with a type.
    int a, b;

    // 8) cin reads from the keyboard (standard input),
    //    cout writes to the screen (standard output).
    cout << "Enter two integers: ";
    cin >> a >> b;

    // 9) Arithmetic. Use long long when a value may pass about 2 * 10^9.
    ll sum = (ll)a + b;
    cout << "sum = " << sum << '\n';
    cout << "square of sum = " << square(sum) << '\n';
    cout << "sum % MOD = " << sum % MOD << '\n';

    return 0;
}
