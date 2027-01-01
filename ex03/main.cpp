#include "../includes/Vec.hpp"

/* 
    dot product : produit scalaire
        operation mathematique entre 2 vecteurs qui renvoie un nombre
        u et v 2 vecteurs
        2D : u(x, y) v(x, y)
            u * v = ux*vx + uy*vy
        
        3D : u(x, y, z) v(x, y, z)
            u * v = ux*vx + uy*vy + uz*vz
*/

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