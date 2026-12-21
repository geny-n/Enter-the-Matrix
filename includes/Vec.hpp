#ifndef VEC_HPP
#define VEC_HPP

#include <iostream>
#include <vector>
#include <initializer_list>
#include <stdexcept>
#include <iomanip>

template <typename K>
class Vector
{
    std::vector<K> val;

    public :
        Vector(void) {}
        Vector(const std::initializer_list<K>& lst) : val(lst) {}
        size_t size() const { return (val.size()); }
        const K& operator[](size_t i) const
        {
            if (i >= val.size())
                throw std::out_of_range("index out of range");
            return (val[i]);
        }

        void add(const Vector<K>& a)
        {
            if (val.size() != a.val.size())
            {
                std::cout << "Error value" << std::endl;
                return;
            };

            for (size_t i = 0; i < val.size(); i++)
            {
                val[i] += a.val[i];
            }
        }

        void sub(const Vector<K>& a)
        {
            if (val.size() != a.val.size())
            {
                std::cout << "Error value" << std::endl;
                return;
            };

            for (size_t i = 0; i < val.size(); i++)
            {
                val[i] -= a.val[i];
            }
        }
        
        void scl(const K& a)
        {
            for (size_t i = 0; i < val.size(); i++)
            {
                val[i] *= a;
            }
        }

};

template <typename K>
Vector<K> linear_combination (const std::vector<Vector<K>>& u, const std::vector<K>& coefs)
{
    // Vector<K> a = u[0];
    

    Vector<float>result{2, 3, 4};
    std::cout << u.size()<<std::endl;
    std::cout << coefs.size()<<std::endl;
    for (size_t i = 0; i < coefs.size(); i++)
    {
        Vector<K> tmp = u[i];
        tmp.scl(coefs[i]);
        
    }
    for (size_t y = 0; y < tmp.size(); y++)
    {
        std::cout << tmp[y] <<std::endl;
    }
    return (result);
}

template <typename T>
std::ostream& operator << (std::ostream& out, const Vector<T>& t)
{
    for (size_t i = 0; i < t.size(); i++)
    {
        out << std::fixed << std::setprecision(1) << "[" << t[i] << "]" << std::endl;
    }
    return (out);
}
#endif