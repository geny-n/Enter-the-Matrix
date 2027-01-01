#include "../includes/Vec.hpp"

/* 
    produit vectoriel
        operation entre 2 vecteurs en 3D qui produit un 3eme vecteur perpendicuclaire aux 2 premiers
        2 vecteurs u(x, y, z) v(x, y, z)
        uy*vz - uz*vy, uz*vx - ux*vz, ux*vy - uy*vx
*/ 

int main ()
{
    // std::cout << std::fixed << std::setprecision(2);
    
    Vector<float> u{0.f, 0.f, 1.f};
    Vector<float> v{1.f, 0.f, 0.f};
    std::cout << cross_product(u, v) << std::endl;
    
    Vector<float> u1{1.f, 2.f, 3.f};
    Vector<float> v1{4.f, 5.f, 6.f};
    std::cout << cross_product(u1, v1) << std::endl;
    
    Vector<float> u2{4.f, 2.f, -3.f};
    Vector<float> v2{-2.f, -5.f, 16.f};
    std::cout << cross_product(u2, v2) << std::endl;
    
    return (0);
}