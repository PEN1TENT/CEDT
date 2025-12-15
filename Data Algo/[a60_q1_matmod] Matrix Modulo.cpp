#include <iostream>
#include <vector>

using namespace std;
using Matrix = vector<vector<int>>;

int N, K;

Matrix multiply(const Matrix &A, const Matrix &B, int mod) {
    Matrix C(2, vector<int>(2));
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            for (int l = 0; l < 2; l++) {
                long long val = (long long)A[i][l] * B[l][j];
                C[i][j] = (C[i][j] + val) % mod;
            }
        }
    }
    return C;
}

Matrix power(Matrix A, int n, int mod) {
    Matrix res(2, vector<int>(2));
    res[0][0] = 1; res[0][1] = 0;
    res[1][0] = 0; res[1][1] = 1;

    while (n > 0) {
        if (n % 2 == 1) {
            res = multiply(res, A, mod);
        }
        A = multiply(A, A, mod);
        n /= 2;
    }
    return res;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin >> N >> K;
    Matrix A(2, vector<int>(2));
    cin >> A[0][0] >> A[0][1] >> A[1][0] >> A[1][1];
    Matrix result = power(A, N, K);
    cout << result[0][0] << " " << result[0][1] << " " << result[1][0] << " " << result[1][1] << endl;
    return 0;
}
