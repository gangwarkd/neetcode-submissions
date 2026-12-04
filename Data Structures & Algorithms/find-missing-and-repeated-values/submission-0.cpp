
        class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n = grid.size();
        long long N = n * n;

        long long sum = 0, sqSum = 0;

        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                sum += grid[i][j];
                sqSum += 1LL * grid[i][j] * grid[i][j];
            }
        }

        long long totalSum = N * (N + 1) / 2;
        long long totalSqSum = N * (N + 1) * (2 * N + 1) / 6;

        long long diff = sum - totalSum;
        long long sqDiff = sqSum - totalSqSum;

        // a - b = diff
        // a + b = sqDiff / diff

        long long add = sqDiff / diff;

        int a = (diff + add) / 2;
        int b = (add - diff) / 2;

        return {a, b};
    
    }
};