#ifndef VEC_HPP
#define VEC_HPP

#include <iostream>
#include <vector>
#include <initializer_list>

template <typename K>
class Vector
{
    std::vector<K> val;

    public :
        Vector(void) {}
        Vector(const std::initializer_list<K>& lst) : val(lst) {}
        size_t size() const { return (val.size()); }
        const K& operator[](size_t i) const { return (val[i]); }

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

template <typename T>
std::ostream& operator << (std::ostream& out, const Vector<T>& t)
{
    out << "[";
    for (size_t i = 0; i < t.size(); i++)
    {
        out << " " << t[i];
    }
    out << " ]";
    return (out);
}
#endif