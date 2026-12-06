#include <bits/stdc++.h>
using namespace std;

struct p {
    int jenis, l, r, i;
    long long x;
};

int main(){
    int n, q;
    if (scanf("%d %d", &n, &q) != 2) return 0;

    vector<long long> pemilih(n + 1);
    map<long long, vector<int>> suara;

    for (int i = 1; i <= n; i++){
        cin >> pemilih[i];
        suara[pemilih[i]].push_back(i);
    }

    vector<p> perintah(q);
    for (int i = 0; i < q; i++){
        scanf("%d", &perintah[i].jenis);
        if (perintah[i].jenis == 1){
            scanf("%d %lld", &perintah[i].i, &perintah[i].x);
        } else {
            scanf("%d %d", &perintah[i].l, &perintah[i].r);
        }
    }

    vector<long long> hasil;
    mt19937 random(67);

    for (int k = 0; k < q; k++){
        if (perintah[k].jenis == 1){
            int idx_pemilih = perintah[k].i;
            long long x_baru = perintah[k].x;
            
            if (pemilih[idx_pemilih] == x_baru) continue;
    
            auto& lama = suara[pemilih[idx_pemilih]];
            lama.erase(lower_bound(lama.begin(), lama.end(), idx_pemilih));

            pemilih[idx_pemilih] = x_baru;
            auto& baru = suara[x_baru];
            baru.insert(lower_bound(baru.begin(), baru.end(), idx_pemilih), idx_pemilih);
        } else {
            int l = perintah[k].l, r = perintah[k].r;
            int mayoritas = (r - l + 1) / 2;
            long long pemenang = -1;

            for (int temp = 0; temp < 25; temp++){
                long long kandidat = pemilih[uniform_int_distribution<int>(l, r)(random)];
                auto& v = suara[kandidat];
                int cek = distance(lower_bound(v.begin(), v.end(), l), upper_bound(v.begin(), v.end(), r));
                if (cek > mayoritas){
                    pemenang = kandidat;
                    break;
                }
            }
            hasil.push_back(pemenang);
        }
    }

    for (long long jwb : hasil) {
        cout << jwb << "\n";
    }

    return 0;
}