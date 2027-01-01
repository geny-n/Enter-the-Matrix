#include "../includes/Vec.hpp"

/* 
    cosunus de 2 vecteurs
    diviser leurs prduits scalaires par le produit de leur norme (norme euclidienne)
    le resultat doit etre compris entre -1 et 1

    2 vecteur u(x, y, z) v(x, y, z)

    1 - A : u * v = ux*vx + uy*vy + uz*vz
    
    2 - B : u => racine (|ux| + |uy| + |uz|)
        C : v => racine (|vx| + |vy| + |vz|)

    3 - cos(u, v) = A / (B * C)
*/

int main ()
{
    // std::cout << std::fixed << std::setprecision(2);
    
    Vector<float> u{1.f, 0.f};
    Vector<float> v{1.f, 0.f};
    std::cout << angle_cos(u, v) << std::endl;
    
    Vector<float> u1{1.f, 0.f};
    Vector<float> v1{0.f, 1.f};
    std::cout << angle_cos(u1, v1) << std::endl;
    
    Vector<float> u2{-1.f, 1.f};
    Vector<float> v2{1.f, -1.f};
    std::cout << angle_cos(u2, v2) << std::endl;
    
    Vector<float> u3{2.f, 1.f};
    Vector<float> v3{4.f, 2.f};
    std::cout << angle_cos(u3, v3) << std::endl;
    
    Vector<float> u4{1.f, 2.f, 3.f};
    Vector<float> v4{4.f, 5.f, 6.f};
    std::cout << angle_cos(u4, v4) << std::endl;
    return (0);
}