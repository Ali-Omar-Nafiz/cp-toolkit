#include <bits/stdc++.h>
using namespace std;

/*
=====================================
BUFFERED READER AND WRITER (fread / fwrite)
=====================================
Needed only for extremely large input/output (10^6 or more numbers) or very
tight time limits. cin with sync_with_stdio(false) is enough for most problems.

Idea: read big chunks of bytes with fread and parse the numbers by hand,
collect output in a buffer and write it with fwrite.
This works on every platform (getchar_unlocked does not exist on Windows).

Do not mix with cin/scanf in the same program.

Sample input:
5
3 -1 4 -1 5
*/

namespace fastin {
    const size_t SZ = 1 << 16;
    char buf[SZ];
    size_t len = 0, pos = 0;

    inline int gc() {
        if (pos == len) {
            len = fread(buf, 1, SZ, stdin);
            pos = 0;
            if (len == 0) return EOF;
        }
        return (unsigned char)buf[pos++];
    }

    // Reads one integer (can be negative). Returns false at end of file.
    template <class T>
    bool read(T &x) {
        int c = gc();
        while (c != EOF && c != '-' && !(c >= '0' && c <= '9')) c = gc();
        if (c == EOF) return false;
        bool neg = false;
        if (c == '-') { neg = true; c = gc(); }
        x = 0;
        while (c >= '0' && c <= '9') {
            x = x * 10 + (c - '0');
            c = gc();
        }
        if (neg) x = -x;
        return true;
    }
}

namespace fastout {
    const size_t SZ = 1 << 16;
    char buf[SZ];
    size_t pos = 0;

    inline void flush() {
        fwrite(buf, 1, pos, stdout);
        pos = 0;
    }
    inline void put(char c) {
        if (pos == SZ) flush();
        buf[pos++] = c;
    }
    template <class T>
    void write(T x) {
        unsigned long long u = x < 0 ? 0ULL - (unsigned long long)x : (unsigned long long)x;
        if (x < 0) put('-');
        char tmp[24];
        int l = 0;
        do { tmp[l++] = char('0' + u % 10); u /= 10; } while (u);
        while (l) put(tmp[--l]);
    }
}

int main() {
    int n = 0;
    fastin::read(n);
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        long long x = 0;
        fastin::read(x);
        sum += x;
        fastout::write(x * 2);
        fastout::put(i + 1 < n ? ' ' : '\n');
    }
    fastout::write(sum);
    fastout::put('\n');
    fastout::flush();   // never forget the final flush
    return 0;
}
