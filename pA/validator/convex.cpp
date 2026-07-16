#include "testlib.h"
using namespace std;

// ===== 請依照題目實際限制調整以下範圍 =====
const int MIN_N   = 3;            // 每組點數下限（至少要能構成多邊形）
const int MAX_N   = 100000;       // 每組點數上限
const long long MIN_XY = -1000000000LL; // 座標下限
const long long MAX_XY =  1000000000LL; // 座標上限
// ==========================================

struct Point {
    long long x, y;
};

// 計算向量 AB 與 BC 的外積（叉積）
long long cross(const Point &A, const Point &B, const Point &C) {
    return (B.x - A.x) * (C.y - A.y) - (B.y - A.y) * (C.x - A.x);
}

// 判斷 pts 是否為凸多邊形（允許共線點）
bool isConvex(const vector<Point> &pts) {
    int n = pts.size();
    bool hasPos = false, hasNeg = false;
    for (int i = 0; i < n; i++) {
        const Point &A = pts[i];
        const Point &B = pts[(i + 1) % n];
        const Point &C = pts[(i + 2) % n];
        long long c = cross(A, B, C);
        if (c > 0) hasPos = true;
        if (c < 0) hasNeg = true;
        if (hasPos && hasNeg) return false;
    }
    return true;
}

// 讀取一組多邊形資料：先讀點數，再讀該數量個 (x, y)，並驗證是否為凸多邊形
// countName 用於錯誤訊息標示是第幾組（例如 "n" 或 "m"）
void readPolygon(const string &countName) {
    int cnt = inf.readInt(MIN_N, MAX_N, countName.c_str());
    inf.readEoln();

    vector<Point> pts(cnt);
    for (int i = 1; i <= cnt; i++) {
        string xName = countName + "_x" + to_string(i);
        string yName = countName + "_y" + to_string(i);

        long long x = inf.readLong(MIN_XY, MAX_XY, xName.c_str());
        inf.readSpace();
        long long y = inf.readLong(MIN_XY, MAX_XY, yName.c_str());
        inf.readEoln();

        pts[i - 1] = {x, y};
    }

    // 題目要求輸入必須是凸多邊形，此處作為 validator 的邏輯限制檢查
    ensuref(isConvex(pts), "group \"%s\" (%d points) is not a convex polygon",
            countName.c_str(), cnt);
}

int main(int argc, char* argv[]) {
    registerValidation(argc, argv);

    readPolygon("n"); // 第一組多邊形：n 個點
    readPolygon("m"); // 第二組多邊形：m 個點

    inf.readEof(); // 確保檔案讀完，沒有多餘的內容
    return 0;
}
