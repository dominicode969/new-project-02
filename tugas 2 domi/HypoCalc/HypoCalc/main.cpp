#include <iostream>
#include <cmath>

using namespace std;

int main() {
    double a, b, c;

    cout << "Hitung sisi miring" << endl;
    cout << endl;

    cout << "      |\\ " << endl;
    cout << "      | \\ " << endl;
    cout << "      |  \\ " << endl;
    cout << "      |   \\ " << endl;
    cout << "    A |    \\ C" << endl;
    cout << "      |     \\ " << endl;
    cout << "      |______\\ " << endl;
    cout << "         B" << endl;
    cout << endl;

    cout << "Masukkan sisi a dan b: ";
    cin >> a >> b;

    c = sqrt((a * a) + (b * b));

    cout << "Sisi miring c : " << c << endl;

    return 0;
}
