#include <iostream>

int main() {
    int t, a, b, c, d;
    std::cin >> t;

    while (t-- && std::cin >> a >> b >> c >> d) {
        std::cout << a << " " << b << " " << c << " " << d << " ";
        std::cout << (b - a == c - b ? d + (b - a) : d * (b / a)) << "\n";
    }
}
