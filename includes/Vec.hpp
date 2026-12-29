#ifndef VEC_HPP
#define VEC_HPP

#include <iostream>
#include <vector>
#include <initializer_list>
#include <stdexcept>//lancer des exception
#include <iomanip>//afficher float ex : 2.0f 4.0f ...
#include <cmath>//exo01 fma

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
        K& operator[](size_t i)
        {
            if (i >= val.size())
                throw std::out_of_range("index out of range");
            return (val[i]);
        }   
        void add(const Vector<K>& a)
        {
            if (val.size() != a.val.size())
            {
                std::cerr << "Error value" << std::endl;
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
                std::cerr << "Error value" << std::endl;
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

        K dot(const Vector<K>& v) const
        {
            if (val.size() != v.val.size())
            {
                std::cerr << "Error both vectors must have the same dimension" << std::endl;
                return (K());
            }
            K res = K(); //valeur de K par defaut = 0
            for (size_t i = 0; i < val.size(); i++)
            {
                res = std::fma(val[i], v.val[i], res);
            }
            return (res);
        }
};

template <typename K>
Vector<K> linear_combination (const std::vector<Vector<K>>& u, const std::vector<K>& coefs)
{
    if (u.empty() || coefs.empty() || u.size() != coefs.size())
    {
        std::cerr << "Error value" << std::endl;
        return (Vector<K>());
    }
    Vector<K> result = u[0];
    result.scl(coefs[0]); // coef[0] * vec result 10,20,30
    
    for (size_t i = 1; i < coefs.size(); i++)
    {
        for (size_t j = 0; j < result.size(); j++)
        {
            result[j] = std::fma(u[i][j], coefs[i], result[j]); // res = (a * b) + c
        }
    }
    return (result);
}

template <typename K>
Vector<K>lerp(const Vector<K>& u, const Vector<K>& v, float t)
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

    Vector<K>res = v;
    res.sub(u);
    res.scl(t);
    res.add(u);
    return (res);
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