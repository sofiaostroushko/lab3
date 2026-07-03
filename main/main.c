#include <stdio.h>

int main() {
    int p;
    scanf("%d", &p);

    if (p == 1) {
        printf("2\n");
        return 0;
    }

    long long dp[31][2][2] = {0};

    dp[1][0][0] = 1; 
    dp[1][1][0] = 1; 
    for (int i = 2; i <= p; i++) {
     
        dp[i][0][0] = dp[i - 1][1][0] + dp[i - 1][1][1];
        dp[i][0][1] = dp[i - 1][0][0];

        dp[i][1][0] = dp[i - 1][0][0] + dp[i - 1][0][1];
        dp[i][1][1] = dp[i - 1][1][0];
    }

    long long result =
        dp[p][0][0] + dp[p][0][1] +
        dp[p][1][0] + dp[p][1][1];

    printf("%lld\n", result);

    return 0;
}
