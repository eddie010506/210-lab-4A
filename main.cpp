#include <iostream>
#include <iomanip>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

// Struct definition
struct Color {
    int r;
    int g;
    int b;
};

int main() {
    // Seed RNG
    srand(static_cast<unsigned>(time(0)));

    // Generate n between 25 and 50
    int n = rand() % 26 + 25; // (0-25) + 25 = 25–50
    vector<Color> colors;

    // Fill vector with n random colors
    for (int i = 0; i < n; i++) {
        Color temp;
        temp.r = rand() % 256; // 0-255
        temp.g = rand() % 256;
        temp.b = rand() % 256;
        colors.push_back(temp);
    }

    // Output formatted table
    cout << left << setw(8) << "Color#"
         << setw(10) << "R value"
         << setw(10) << "G value"
         << setw(10) << "B value" << endl;
    cout << "--------------------------------------\n";

    for (size_t i = 0; i < colors.size(); i++) {
        cout << left << setw(8) << (i + 1)
             << setw(10) << colors[i].r
             << setw(10) << colors[i].g
             << setw(10) << colors[i].b
             << endl;
    }

    return 0;
}
