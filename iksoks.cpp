#include <iostream>
using namespace std;

char t[9] = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};

void ispis() {
    for (int i = 0; i < 9; i++) {
        cout << t[i] << (i % 3 == 2 ? "\n" : " | ");
    }
}

bool pobjeda(char z) {
    int l[8][3] = {{0, 1, 2}, {3, 4, 5}, {6, 7, 8}, {0, 3, 6},
                   {1, 4, 7}, {2, 5, 8}, {0, 4, 8}, {2, 4, 6}};
    for (auto& r : l) {
        if (t[r[0]] == z && t[r[1]] == z && t[r[2]] == z) {
            return true;
        }
    }
    return false;
}

int main() {
    char igrac = 'X';

    for (int potez = 0; potez < 9; potez++) {
        ispis();

        int polje;
        cout << "Igrac " << igrac << ", polje (1-9): ";
        cin >> polje;

        if (polje < 1 || polje > 9 || t[polje - 1] == 'X' || t[polje - 1] == 'O') {
            cout << "Neispravan potez\n";
            potez--;
            continue;
        }

        t[polje - 1] = igrac;

        if (pobjeda(igrac)) {
            ispis();
            cout << igrac << " pobjeduje\n";
            return 0;
        }

        igrac = (igrac == 'X') ? 'O' : 'X';
    }

    cout << "Neriješeno\n";
}