#include "../includes/Vec.hpp"

/* 
    taxicab norm / manhattan norm
        maniere de mesurer la distance en suivant un quadrillage 
        somme des valeurs absolues de composantes d un vecteur
            vecteur u(x1, x2, x3)
            |x1| + |x2| + |x3|
    
    euclidean norm
        maniere de mesurer la distance en ligne droite 
        racine carree de la somme des carres des composantes d un vecteur
            vecteur u(x1, x2, x3)
            racine (x1^2 + x2^2 + x3^2)
    
    supremum norm (norme uniforme / infinie)
        la plus grande valeur absolue parmis ses composantes
        vecteur u(4, 2, -6) = 6
*/

int main (void)
{
    // std::cout << std::fixed << std::setprecision(1);
    
    Vector<float> u{0.f, 0.f, 0.f};
    std::cout << u.norm_1() << " " << u.norm() << " " << u.norm_inf() << std::endl;

    Vector<float> uu{1.f, 2.f, 3.f};
    std::cout << uu.norm_1() << " " << uu.norm() << " " << uu.norm_inf() << std::endl;

    Vector<float> uuu{-1.f, -2.f};
    std::cout << uuu.norm_1() << " " << uuu.norm() << " " << uuu.norm_inf() << std::endl;
    
    return (0);
}