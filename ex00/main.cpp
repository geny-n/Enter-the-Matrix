#include "../includes/Matrix.hpp"
#include "../includes/Vec.hpp"

int main (void)
{
    Vector<int> u{2, 3};
    Vector<int> v{5, 7, 3};
    Vector<int> t{2, 3};
    Vector<int> y{5, 3};

    u.add(v);
    std::cout << u << std::endl;

    t.sub(y);
    std::cout << t << std::endl;

    y.scl(3);
    std::cout << y << std::endl;


    Mat<int> m{{1, 2}, {3, 4}};
    Mat<int> n{{7, 4}, {-2, 2}};

    std::cout << "Nombre de lignes : " << m.size_row() << std::endl;
    std::cout << "Nombre de colonnes : " << m.size_col() << std::endl;
    // std::cout << m << endl;
}