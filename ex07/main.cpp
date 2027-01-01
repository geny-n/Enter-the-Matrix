#include "../includes/Matrix.hpp"
#include "../includes/Vec.hpp"

/* 
    matrix * vector = vector
    [A, B][C, D] * [E, F] = [AE+BF, CE+DF]
    
    matrix * matrix = matrix
    [A, B][C, D] * [E, F][G, H] = [AE+BG, AF+BH][CE+DG, CF+DH]

    

*/

int main (void)
{
    Mat<float> u{{1.f, 0.f}, {0.f, 1.f}};
    Vector<float> v{4.f, 2.f};
    u.mul_vec(v);
    // std::cout << u.mul_vec(v) << std::endl;

    // Mat<float> u1{{2.f, 0.f}, {0.f, 2.f}};
    // Vector<float> v1{4.f, 2.f};
    // std::cout << u1.mul_vec(v1) << std::endl;
    
    // Mat<float> u2{{2.f, -2.f}, {-2.f, 2.f}};
    // Vector<float> v2{4.f, 2.f};
    // std::cout << u2.mul_vec(v2) << std::endl;



    // Mat<float> u3{{1.f, 0.f}, {0.f, 1.f}};
    // Mat<float> v3{{1.f, 0.f}, {0.f, 1.f}};
    // std::cout << u3.mul_mat(v3) << std::endl;

    // Mat<float> u4{{1.f, 0.f}, {0.f, 1.f}};
    // Mat<float> v4{{2.f, 1.f}, {4.f, 2.f}};
    // std::cout << u4.mul_mat(v4) << std::endl;

    // Mat<float> u5{{3.f, -5.f}, {6.f, 8.f}};
    // Mat<float> v5{{2.f, 1.f}, {4.f, 2.f}};
    // std::cout << u5.mul_mat(v5) << std::endl;

    return (0);
}