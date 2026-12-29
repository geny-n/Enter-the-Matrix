#include "../includes/Vec.hpp"

int main (void)
{
    std::cout << std::fixed << std::setprecision(1);
    
    Vector<float> u{0.f, 0.f, 0.f};
    std::cout << u.norm_1() << " " << u.norm() << " " << u.norm_inf() << std::endl;

    Vector<float> uu{1.f, 2.f, 3.f};
    std::cout << uu.norm_1() << " " << uu.norm() << " " << uu.norm_inf() << std::endl;

    Vector<float> uuu{-1.f, -2.f};
    std::cout << uuu.norm_1() << " " << uuu.norm() << " " << uuu.norm_inf() << std::endl;
    
    return (0);
}