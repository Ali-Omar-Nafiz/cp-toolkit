#include <bits/stdc++.h>
using namespace std;

/*
Custom fast reader and writer
-----------------------------
For huge inputs (about 10^6 numbers or more) you can read the whole input in
big chunks with fread and parse the digits yourself. It is the fastest
option, but you only need it when cin with the two fast-IO lines is too slow.

Do not mix it with cin/cout/scanf in the same program.
It does not handle interactive problems.

Sample input:
5
3 -8 12 0 7

Sample output:
Sum = 14
Min = -8
*/

static char buf[1 << 16];          // 64 KB input buffer
static size_t bufLen = 0, bufPos = 0;

inline int readChar() {
    if (bufPos == bufLen) {
        bufLen = fread(buf, 1, sizeof(buf), stdin);
        bufPos = 0;
        if (bufLen == 0) return -1;            // end of input
    }
    return buf[bufPos++];
}

template <class T>
bool readInt(T &x) {
    int c = readChar();
    while (c != -1 && c != '-' && (c < '0' || c > '9')) c = readChar();
    if (c == -1) return false;
    bool negative = false;
    if (c == '-') { negative = true; c = readChar(); }
    x = 0;
    while (c >= '0' && c <= '9') {
        x = x * 10 + (c - '0');
        c = readChar();
    }
    if (negative) x = -x;
    return true;
}

int main() {
    int n;
    readInt(n);

    long long sum = 0;
    int mn = INT_MAX;
    for (int i = 0; i < n; i++) {
        int x;
        readInt(x);
        sum += x;
        mn = min(mn, x);
    }

    // Fast output: build one string, write it once.
    string out;
    out += "Sum = " + to_string(sum) + "\n";
    out += "Min = " + to_string(mn) + "\n";
    fwrite(out.data(), 1, out.size(), stdout);
    return 0;
}
