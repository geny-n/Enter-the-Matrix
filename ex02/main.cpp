#include "../includes/Matrix.hpp"
#include "../includes/Vec.hpp"
#include "../includes/Func.hpp"


int main (void)
{
    std::cout << std::fixed << std::setprecision(1);

    std::cout << lerp(0.f, 1.f, 0.f) << std::endl;
    std::cout << lerp(0.f, 1.f, 1.f) << std::endl;
    std::cout << lerp(0.f, 1.f, 0.5f) << std::endl;
    std::cout << lerp(21.f, 42.f, 0.3f) << std::endl;

    std::cout << lerp(Vector<float>{2.f, 1.f}, Vector<float>{4.f, 2.f}, 0.3f) << std::endl;
    std::cout << lerp(Mat<float>{{2.f, 1.f}, {3.f, 4.f}}, Mat<float>{{20.f, 10.f}, {30.f, 40.f}}, 0.5f) << std::endl;
    return (0);
}