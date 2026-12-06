#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int N, M;
    if (!(cin >> N >> M)) return 0;

    vector<int> A(N);
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }

    vector<vector<int>> grid(N, vector<int>(M, 0));

    for (int i = 0; i < N; i++) {
        int placed = 0;
        
        // Coba isi dari kiri ke kanan dengan melompati minimal 1 kolom (selang-seling)
        // supaya tidak ada '1' yang bersebelahan secara horizontal di baris yang sama
        for (int j = 0; j < M && placed < A[i]; j += 2) {
            grid[i][j] = 1;
            placed++;
        }

        // Jika dengan lompat 2 masih kurang (karena A[i] besar), isi sisa kolom yang kosong 
        // asalkan tidak berdampingan langsung dengan angka 1 di kiri-kanannya
        if (placed < A[i]) {
            for (int j = 0; j < M && placed < A[i]; j++) {
                if (grid[i][j] == 0) {
                    bool safe = true;
                    if (j > 0 && grid[i][j - 1] == 1) safe = false;
                    if (j + 1 < M && grid[i][j + 1] == 1) safe = false;
                    
                    if (safe) {
                        grid[i][j] = 1;
                        placed++;
                    }
                }
            }
        }

        // Kalau setelah dicoba tetap tidak sesuai target A[i], baru return -1
        if (placed != A[i]) {
            cout << -1 << "\n";
            return 0;
        }
    }

    // Cetak hasil grid
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cout << grid[i][j];
        }
        cout << "\n";
    }

    return 0;
}