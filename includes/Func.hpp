#ifndef FUNC_HPP
#define FUNC_HPP

#include <iostream>
#include <iomanip>//afficher float ex : 2.0f 4.0f ...

template <typename N>
N lerp(N u, N v, float t)
{
    if (t < 0 || t > 1)
    {
        std::cerr << "Error t must be in the range [0, 1]" << std::endl;
        return (u);
    }
    if (t == 0)
        return (u);
    if (t == 1)
        return (v);
    return (((v - u) * t) + u);
}

#endif