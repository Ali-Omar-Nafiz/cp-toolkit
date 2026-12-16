#include <bits/stdc++.h>

using namespace std;

struct Data {
    int mx;
    int mn;
    int mxInd;
    int mnInd;
};

int compCnt = 0;

pair < int, int > maxMin(int l, int r, vector < int > v) {
    if (r <= l) {
        return {v[l], v[l]};
    }
    int mid = (l + r) / 2;
    pair < int, int > a = maxMin(l, mid, v);
    pair < int, int > b = maxMin(mid + 1, r, v);
    compCnt += 2;
    return {max(a.first, b.first), min(a.second, b.second)};
}

Data find(vector < vector < int > > v) {
    Data ret;
    ret.mx = INT_MIN;
    ret.mn = INT_MAX;
    ret.mxInd = -1;
    ret.mnInd = -1;
    for (int i = 0; i < v.size(); i++) {
        pair < int, int > p;
        p = maxMin(0, v[i].size() - 1, v[i]);
        if (p.first > ret.mx) {
            ret.mx = p.first;
            ret.mxInd = i;
        }
        if (p.second < ret.mn) {
            ret.mn = p.second;
            ret.mnInd = i;
        }
        compCnt += 2;
    }
    return ret;
}

int main() {
    int n;
    cout << "Enter the total number of dept: " << endl;
    cin >> n;
    vector < vector < int > > v(n);
    for (int i = 0; i < n; i++) {
        cout << "Enter the number of Student in Dept: " << i << endl;
        int x;
        cin >> x;
        cout << "Enter the marks: " << endl;
        for (int j = 0; j < x; j++) {
            int y;
            cin >> y;
            v[i].push_back(y);
        }
    }
    Data result = find(v);
    vector<string> dept = {"CSE", "EEE", "ME"};
    cout << "Highest Score: " << result.mx << endl;
    cout << "(Department: " << result.mxInd << ", " << dept[result.mxInd] << ")" << endl;
    cout << "Lowest Score: " << result.mn << endl;
    cout << "(Department: " << result.mnInd << ", " << dept[result.mnInd] << ")" << endl;
    cout << "Total Comparisons: " << compCnt << " times." << endl;
    return 0;
}
