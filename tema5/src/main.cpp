#include <vector.hpp>
#include <forme.hpp>
#include <iostream>
#include <utility>

using algebra::Vector;          // a single name from a namespace
using namespace geometrie;      // all names from a namespace

int main()
{
    std::cout << "1. Supraincarcarea operatorilor\n";
    Vector a(3), b(3);
    for (int i = 0; i < 3; ++i) {
        a[i] = i + 1;
        b[i] = 10 * (i + 1);
    }
    std::cout << "  a = " << a << ", b = " << b << '\n';

    Vector c;
    c = a;                      // copy assignment
    std::cout << "  c = a     -> c = " << c << '\n';

    c = a + b;                  // move assignment (a + b is a temporary)
    std::cout << "  c = a + b -> c = " << c << '\n';

    Vector d;
    d = std::move(c);           // move assignment
    std::cout << "  d = move(c) -> d = " << d << ", c = " << c << '\n';

    std::cout << "\n2. Mostenire si functii virtuale\n";
    Cerc cerc(1.0);
    Dreptunghi dreptunghi(2.0, 3.0);

    Forma* forme[] = { &cerc, &dreptunghi };
    for (Forma* f : forme)
        f->afiseaza();

    IAfisabil& interfata = dreptunghi;
    interfata.afiseaza();

    std::cout << "\n3. Namespaces\n";
    algebra::Vector v(2);       // full name
    v[0] = 7;
    v[1] = 8;
    std::cout << "  algebra::Vector v = " << v << '\n';
    geometrie::Cerc c2(2.0);
    c2.afiseaza();

    return 0;
}
