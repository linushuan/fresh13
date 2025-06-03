#include <bits/stdc++.h>
using namespace std;

#define pii pair<long long, long long>
#define ll long long

// ------------------- Vector 几何基础函数 -------------------
struct Vector {
    // 返回 a × b 的叉积
    static ll cross(const pii &a, const pii &b) {
        return a.first * b.second - a.second * b.first;
    }
    // 以有向线段 AB 与点 C 构造的向量方向符号：>0 表示 C 在 AB 左侧；<0 表示 C 在 AB 右侧；=0 共线
    // 返回 +1 / 0 / -1
    static int ori(const pii &A, const pii &B, const pair<double,double> &C) {
        // 叉积 (B - A) × (C - A)
        double vx1 = B.first - A.first;
        double vy1 = B.second - A.second;
        double vx2 = C.first  - (double)A.first;
        double vy2 = C.second - (double)A.second;
        double cr = vx1 * vy2 - vy1 * vx2;
        if      (cr > 1e-12) return +1;
        else if (cr < -1e-12) return -1;
        else return 0;
    }
    // 计算整数版本的叉积符号，用于预判多边形方向
    static ll cross_int(const pii &A, const pii &B, const pii &C) {
        // (B - A) × (C - A)
        ll vx1 = B.first - A.first;
        ll vy1 = B.second - A.second;
        ll vx2 = C.first - A.first;
        ll vy2 = C.second - A.second;
        return vx1 * vy2 - vy1 * vx2;
    }
};

// ------------------- 模拟退火主体部分 -------------------
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // 1) 读取两个凸多边形
    int m; 
    cin >> m;
    vector<pii> A(m);
    ll max_abs_x = 0, max_abs_y = 0;
    for (int i = 0; i < m; i++) {
        cin >> A[i].first >> A[i].second;
        max_abs_x = max(max_abs_x, llabs(A[i].first));
        max_abs_y = max(max_abs_y, llabs(A[i].second));
    }

    int n;
    cin >> n;
    vector<pii> B(n);
    for (int i = 0; i < n; i++) {
        cin >> B[i].first >> B[i].second;
        max_abs_x = max(max_abs_x, llabs(B[i].first));
        max_abs_y = max(max_abs_y, llabs(B[i].second));
    }

    // 如果两个多边形的外包矩形不相交，则直接 No
    ll A_min_x = LLONG_MAX, A_max_x = LLONG_MIN, A_min_y = LLONG_MAX, A_max_y = LLONG_MIN;
    for (auto &p : A) {
        A_min_x = min(A_min_x, p.first);
        A_max_x = max(A_max_x, p.first);
        A_min_y = min(A_min_y, p.second);
        A_max_y = max(A_max_y, p.second);
    }
    ll B_min_x = LLONG_MAX, B_max_x = LLONG_MIN, B_min_y = LLONG_MAX, B_max_y = LLONG_MIN;
    for (auto &p : B) {
        B_min_x = min(B_min_x, p.first);
        B_max_x = max(B_max_x, p.first);
        B_min_y = min(B_min_y, p.second);
        B_max_y = max(B_max_y, p.second);
    }
    bool rect_intersect = !(A_max_x < B_min_x || B_max_x < A_min_x || 
                            A_max_y < B_min_y || B_max_y < A_min_y);
    if (!rect_intersect) {
        cout << "No\n";
        return 0;
    }

    // 2) 判断多边形 A、B 的顶点序是 CW 还是 CCW
    // 我们计算“有向面积”的一半：sum over i: cross(A[i], A[i+1])。如果 >0，说明 CCW；<0 说明 CW。
    auto polygon_orientation = [&](const vector<pii> &P) {
        int sz = (int)P.size();
        long long sum = 0;
        for (int i = 0; i < sz; i++) {
            int j = (i + 1) % sz;
            sum += Vector::cross_int(P[i], P[j], {0,0});
            // 其实 cross_int(P[i], P[j], {0,0}) = P[i].first*P[j].second - P[i].second*P[j].first，
            // 这里相当于直接 cross(P[i], P[j])，计算顶点与原点构成的向量叉积，但等价于逐边做 A[i]→A[i+1] 的有向面积累加。
        }
        return (sum > 0 ? +1 : (sum < 0 ? -1 : 0)); 
        // +1 表示 CCW；-1 表示 CW；0 极少数退化情况（顶点共线），此处假设不会出现。
    };

    int sgnA = polygon_orientation(A);
    int sgnB = polygon_orientation(B);
    if (sgnA == 0 || sgnB == 0) {
        // 如果恰好是退化多边形，可以直接判“No”或特别处理。这里只简化处理：
        cout << "No\n";
        return 0;
    }

    // 3) 定义“能量函数”：对一个浮点点 P，计算其在 A、B 上的“罚分”
    auto energy = [&](const pair<double,double> &P) {
        double penA = 0.0, penB = 0.0;

        // 对 A 的每一条有向边
        for (int i = 0; i < m; i++) {
            int ni = (i + 1) % m;
            int o = Vector::ori(A[i], A[ni], P);
            // 如果 o * sgnA < 0，说明相对于 A 的期望方向翻转了，需要罚分
            if (o * sgnA < 0) {
                // “罚分”直接取绝对值 1，可以改为 abs(叉积) 形式，但用于退火差值比较时常数化处理亦可
                penA += 1.0;
            }
        }
        // 对 B 的每一条有向边
        for (int i = 0; i < n; i++) {
            int ni = (i + 1) % n;
            int o = Vector::ori(B[i], B[ni], P);
            if (o * sgnB < 0) {
                penB += 1.0;
            }
        }
        return penA + penB; 
        // 当且仅当 P 同时在 A、B 内部时，penA = penB = 0 ⇒ 返回 0
    };

    // 4) 模拟退火参数
    // 取坐标范围的最大值 + 1 作为温度初值，大致保证“初始步长”能覆盖整个多边形外围
    double mx = (double)(max_abs_x + 1);
    double my = (double)(max_abs_y + 1);
    double T = max(mx, my);       // 初始温度
    double T_min = 1e-3;          // 温度下限
    double alpha = 2;         // 降温因子
    int maxIter = 100000;         // 最多迭代次数

    // 随机数生成器：用于生成初始点和每一步的扰动
    random_device rd;
    mt19937_64 rng(rd());
    uniform_real_distribution<double> unifX(-mx, mx);
    uniform_real_distribution<double> unifY(-my, my);
    
    // 5) 初始化候选点：随机落在 [-mx, mx] × [-my, my]
    pair<double,double> cur = { unifX(rng), unifY(rng) };
    double curE = energy(cur);
    if (curE < 1e-9) { // 若一开始就命中零能量，直接 Yes
        cout << "Yes\n";
        return 0;
    }

    // 6) 进入退火主循环
    for (int iter = 0; iter < maxIter && T > T_min; iter++) {
        // 每次从 [-T, T] 中采样小步长扰动
        uniform_real_distribution<double> deltaX(-T, T);
        uniform_real_distribution<double> deltaY(-T, T);
        pair<double,double> nxt = { cur.first + deltaX(rng), cur.second + deltaY(rng) };

        // 1) 如果 nxt 完全脱离 A、B 的外包矩形，就可以直接跳过（剪枝）
        if (nxt.first < min(A_min_x, B_min_x) || nxt.first > max(A_max_x, B_max_x) ||
            nxt.second < min(A_min_y, B_min_y) || nxt.second > max(A_max_y, B_max_y)) {
            // 不在两者外包矩形交区，基本不可能是交点，跳过
            T *= alpha;
            continue;
        }

        // 2) 计算 nxt 的能量
        double nxtE = energy(nxt);
        // 如果 nxtE == 0，说明已经在 A、B 的内部重合区域
        if (nxtE < 1e-9) {
            cout << "Yes\n";
            return 0;
        }
        // 3) 计算能量差 Δ = curE - nxtE。若 Δ > 0，必然接受；否则以 exp(Δ / T) 的概率接受
        double dE = nxtE - curE;
        if (dE <= 0) {
            // 新能量更小，必然接受
            cur = nxt;
            curE = nxtE;
        } else {
            double prob = exp(-dE / T);
            if (prob > std::uniform_real_distribution<double>(0.0, 1.0)(rng)) {
                cur = nxt;
                curE = nxtE;
            }
        }
        // 4) 逐步降温
        T *= alpha;
    }

    // 如果退火结束后仍未找到能量为 0 的点，则认为无重合区域
    cout << "No\n";
    return 0;
}
