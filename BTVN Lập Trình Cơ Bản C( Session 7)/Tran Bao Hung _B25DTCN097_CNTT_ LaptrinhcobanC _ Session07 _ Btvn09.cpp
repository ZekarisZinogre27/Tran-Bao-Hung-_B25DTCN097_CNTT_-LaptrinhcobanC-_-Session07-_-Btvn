#include <stdio.h>
typedef long long ll;
// Tra ve b neu b^3 == x; nguoc lai tra ve -1
ll cube_root_exact(ll x) {
    if (x < 0) return -1;
    ll lo = 0, hi = 1;
    // Tìm mot upper bound hi sao cho hi^3 >= x
    while (hi <= 2000000 && hi * hi * hi < x) hi <<= 1; // nhân dôi nhanh
    if (hi > 2000000) hi = 2000000; // bao dam không vuot quá gioi han an toàn
    // Nhi phân trong khoang [0, hi]
    while (lo <= hi) {
        ll mid = (lo + hi) / 2;
        // Tính mid^3 can than
        ll m3 = mid * mid * mid;
        if (m3 == x) return mid;
        else if (m3 < x) lo = mid + 1;
        else hi = mid - 1;
    }
    return -1;
}
int main() {
    ll n;
    printf("Nhap so nguyen duong n: ");
    if (scanf("%lld", &n) != 1) return 0;
    if (n < 0) {
        printf("Khong co cap (a, b) voi a,b >= 0 khi n < 0.\n");
        return 0;
    }
    // Tinh nguyen ham bac 3 (san) cho n: tim phan tu lon nhat a sao cho a^3 <= n
    // Dung tim kiem nhan doi de tim upper bound, sau do dung nh? phân (hoac dung cube_root_exact)
    ll maxA = 0;
    // Tim maxA bang viec tim can bac 3 (sai so nho dung long long)
    // Dung nhan doi nhanh
    {
        ll hi = 1;
        while (hi * hi * hi <= n && hi <= 2000000) hi <<= 1;
        if (hi > 2000000) hi = 2000000;
        ll lo = 0;
        ll best = 0;
        while (lo <= hi) {
            ll mid = (lo + hi) / 2;
            ll m3 = mid * mid * mid;
            if (m3 <= n) {
                best = mid;
                lo = mid + 1;
            } else hi = mid - 1;
        }
        maxA = best;
    }
    int found = 0;
    printf("Cac cap (a, b) thoa a^3 + b^3 = %lld la:\n", n);
    for (ll a = 0; a <= maxA; ++a) {
        ll a3 = a * a * a;
        ll rem = n - a3;
        if (rem < 0) continue; // an toan
        ll b = cube_root_exact(rem);
        if (b != -1) {
            // a, b >= 0 theo dieu kien
            printf("(%lld, %lld)\n", a, b);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong tim thay cap nao.\n");
    }
    return 0;
}
