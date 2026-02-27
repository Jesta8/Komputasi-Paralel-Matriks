#include <iostream>
#include <vector>
#include <omp.h> // Library utama Komputasi Paralel

using namespace std;

int main() {
    int N = 500; // Ukuran matriks N x N
    vector<vector<int>> A(N, vector<int>(N, 1));
    vector<vector<int>> B(N, vector<int>(N, 2));
    vector<vector<int>> C(N, vector<int>(N, 0));

    double start = omp_get_wtime(); // Mulai hitung waktu

    // Bagian Paralel
    #pragma omp parallel for collapse(2)
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            for (int k = 0; k < N; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    double end = omp_get_wtime();
    cout << "Selesai dalam waktu: " << end - start << " detik" << endl;

    return 0;
}
