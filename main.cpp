#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    // string vaisius = "Vysnia";
    // if (vaisius == "Vysnia") {
    //     cout << "Jus turite Vysnia" << endl;
    // } else if (vaisius == "Obuolys") {
    //     cout << "Jus turite Obuolys" << endl;
    // } else {
    //     cout << "Jus turite kita vaisi" << endl;
    // }
    //
    // int skaicius;
    // cout << "Iveskite skaiciu: " << endl;
    // cin >> skaicius;
    // if (skaicius > 10 && skaicius % 5 == 0) {
    //     cout << "Skaicius " << skaicius << " yra didesnis negu 10 ir dalijasi is 5" << endl;
    // }else if (skaicius > 10 && skaicius % 5 != 0) {
    //         cout << "Skaicius " << skaicius << " yra didesnis, bet ne dalinasi is 5" << endl;
    //     }
    // else if (skaicius > 10 || skaicius % 5 == 0) {
    //     cout << "Skaiciius " << skaicius << "yra didesnis negu 10 arba dalinasi is 5" << endl;
    // }
    //  else {
    //     cout << "Skaicius " << skaicius << " yra mazesnis negu 10" << endl;
    // }

// int diena = 6;
//     while (true) {
//         cout << "\n Iveskite savaites diena 1/7" << endl;
//         cin >> diena;
//
//         switch (diena) {
//
//             case 1:
//                 cout << "Pirmadienis" << endl;
//                 break;
//             case 2:
//                 cout << "Antradienis" << endl;
//                 break;
//             case 3:
//                 cout << "Treciadienis" << endl;
//             case 4:
//                 cout << "Ketvirtadienis" << endl;
//                 break;
//             case 5:
//                 cout << "Penktadienis" << endl;
//                 break;
//             case 6:
//                 cout << "Sestadienis" << endl;
//                 break;
//             case 7:
//                 cout << "Sekmadienis" << endl;
//                 break;
//                 default:
//                     cout << "Tokios savaites dienos nera" << endl;
//         }
//     }

    // int skaicius, suma = 0;
    // cout << "Iveskite sveikaia skaiti" << endl;
    // cin >> skaicius;
    // for (int i = 1; i <= skaicius; i++) {
    //     suma = suma + i;
    //     cout << i << endl;
    // }
    // cout << "Suma = " << suma << endl;

    // int sk = 10;
    // while (sk < 5) {
    //     cout << "Cia yra WHILE ciklas" << endl;
    //
    // }
    // do {
    //     cout << "Cia yra DO WHILE ciklas" << endl;
    // } while (sk < 5);

    int sk2;
    while (true) {
        cout << "Iveskite skaiciu (0 - baigti)" << endl;
        cin >> sk2;

        if (sk2 == 0) {
            break;
        }
        if (sk2 < 0) {
            continue;
        }
        cout << "Priimtas skaicus: " << sk2 << endl;
    }


    return 0;
}