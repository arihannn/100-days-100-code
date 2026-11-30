#include <stdio.h>
int memo[1005];
int min_coins(int coins[], int m, int amt) {
    if (amt == 0) return 0;
    if (amt < 0) return 1e9;
    if (memo[amt] != -1) return memo[amt];
    int best = 1e9;
    for (int i = 0; i < m; i++) {
        int sub = min_coins(coins, m, amt - coins[i]);
        if (sub + 1 < best) best = sub + 1;
    }
    return memo[amt] = best;
}
int main() {
    int m, amt;
    scanf("%d %d", &m, &amt);
    int c[m];
    for (int i = 0; i < m; i++) scanf("%d", &c[i]);
    for (int i = 0; i <= amt; i++) memo[i] = -1;
    int ans = min_coins(c, m, amt);
    printf("Min coins = %d\n", ans >= 1e9 ? -1 : ans);
    return 0;
}
