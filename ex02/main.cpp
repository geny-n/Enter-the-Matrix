#include "../includes/Matrix.hpp"
#include "../includes/Vec.hpp"

int main (void)
{
    std::cout << lerp(0.f, 1.f, 0.f) << std::end;
    std::cout << lerp(0.f, 1.f, 1.f) << std::end;
    std::cout << lerp(0.f, 1.f, 0.5f) << std::end;
    std::cout << lerp(21.f, 42.f, 0.3f) << std::end;

    std::cout << lerp(Vector{2.f, 1.f}, Vector{4.f, 2.f}, 0.3f) << std::end;
    std::cout << lerp(Matrix{2.f, 1.f}, {3.f, 4.f}, Matrix{20.f, 10.f}, {30.f, 40.f}, 0.5f) << std::end;
    return (0);
}