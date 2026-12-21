#include "../includes/Matrix.hpp"
#include "../includes/Vec.hpp"

int main (void)
{
    std::cout << "-- VECTOR --" << std::endl << std::endl;
    Vector<float> u{2.f, 3.f};
    Vector<float> v{5.f, 7.f};

    Vector<float> uu{2, 3};
    Vector<float> vv{5, 7};

    Vector<float> t{2, 3};
    Vector<float> y{5, 3};
    
    std::cout << "add :" << std::endl;
    u.add(v);
    std::cout << u << std::endl;

    std::cout << "sub :" << std::endl;
    uu.sub(vv);
    std::cout << uu << std::endl;

    std::cout << "scl :" << std::endl;
    t.scl(2);
    std::cout << t << std::endl;


    std::cout << "-- MATRIX --" << std::endl << std::endl;
    
    Mat<float> m{{1.f, 2.f}, {3.f, 4.f}};
    Mat<float> n{{7.f, 4.f}, {-2.f, 2.f}};
    Mat<int> mm{{4, 6}, {3, 8}};
    Mat<int> nn{{7, 4}, {-2, 2}};
    
    Mat<int> a{{1, 2}, {3, 4}};

    std::cout << "add :" << std::endl;
    m.add(n);
    std::cout << m << std::endl;

    std::cout << "sub :" << std::endl;
    mm.sub(nn);
    std::cout << mm << std::endl;

    std::cout << "scl :" << std::endl;
    a.scl(2);
    std::cout << a << std::endl;
    
    return (0);
}