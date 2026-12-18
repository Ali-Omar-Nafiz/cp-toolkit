#include <stdio.h>

struct BOX {
    int l, w, h, v;
    void input() {
        scanf("%d%d%d", &l, &w, &h);
        v = l * w * h;
    }
};

int main() {
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        BOX x;
        x.input();
        if (x.h < 41) {
            printf("%d\n", x.v);
        }
    }
    return 0;
}