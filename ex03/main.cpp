#include "../includes/Vec.hpp"

int main (void)
{
    std::cout << std::fixed << std::setprecision(1);
    
    Vector<float> u{0.f, 0.f};
    const Vector<float> v{1.f, 1.f};
    std::cout << u.dot(v) << std::endl;

    Vector<float> uu{1.f, 1.f};
    const Vector<float> vv{1.f, 1.f};
    std::cout << uu.dot(vv) << std::endl;

    Vector<float> uuu{-1.f, 6.f};
    const Vector<float> vvv{3.f, 2.f};
    std::cout << uuu.dot(vvv) << std::endl;
    
    return (0);
}