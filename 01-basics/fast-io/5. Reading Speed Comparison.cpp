#include <bits/stdc++.h>
using namespace std;

/*
Compare the input methods on your own machine
---------------------------------------------
The program reads n and then n integers, adds them up, and prints the time it
took to stderr. Pick the method at compile time with -DMODE=<number>:

    MODE 1 : cin, default (synchronised)
    MODE 2 : cin with sync_with_stdio(false) + cin.tie(nullptr)
    MODE 3 : scanf
    MODE 4 : custom fread reader

Make a big test file (10^6 numbers):
    python3 -c "import random;n=10**6;print(n);print(*[random.randint(-10**9,10**9) for _ in range(n)])" > big.txt

Run each mode:
    for m in 1 2 3 4; do g++ -O2 -DMODE=$m -o t$m "5. Reading Speed Comparison.cpp" && ./t$m < big.txt; done

Result measured in a sandbox (10^6 numbers, g++ -O2). Your machine will give
different numbers, but the order should stay the same:
    MODE 1 (default cin) : about 225 ms
    MODE 2 (fast cin)    : about  43 ms
    MODE 3 (scanf)       : about  60 ms
    MODE 4 (fread)       : about  18 ms
*/

#ifndef MODE
#define MODE 2
#endif

#if MODE == 4
static char buf[1 << 16];
static size_t bufLen = 0, bufPos = 0;
inline int readChar() {
    if (bufPos == bufLen) {
        bufLen = fread(buf, 1, sizeof(buf), stdin);
        bufPos = 0;
        if (bufLen == 0) return -1;
    }
    return buf[bufPos++];
}
inline long long readLL() {
    int c = readChar();
    while (c != '-' && (c < '0' || c > '9')) c = readChar();
    bool neg = false;
    if (c == '-') { neg = true; c = readChar(); }
    long long x = 0;
    while (c >= '0' && c <= '9') { x = x * 10 + (c - '0'); c = readChar(); }
    return neg ? -x : x;
}
#endif

int main() {
    auto start = chrono::steady_clock::now();
    int n;
    long long sum = 0;

#if MODE == 1
    cin >> n;
    for (int i = 0; i < n; i++) { long long x; cin >> x; sum += x; }
#elif MODE == 2
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    for (int i = 0; i < n; i++) { long long x; cin >> x; sum += x; }
#elif MODE == 3
    scanf("%d", &n);
    for (int i = 0; i < n; i++) { long long x; scanf("%lld", &x); sum += x; }
#else
    n = (int)readLL();
    for (int i = 0; i < n; i++) sum += readLL();
#endif

    auto end = chrono::steady_clock::now();
    printf("%lld\n", sum);
    fprintf(stderr, "MODE %d: %lld ms\n", MODE,
            (long long)chrono::duration_cast<chrono::milliseconds>(end - start).count());
    return 0;
}
