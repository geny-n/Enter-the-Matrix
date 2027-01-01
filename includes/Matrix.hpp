#ifndef MATRIX_HPP
#define MATRIX_HPP

#include <iostream>
#include <vector>
#include <initializer_list>
#include <iomanip>

#include "Vec.hpp"

template <typename K>
class Mat
{
    std::vector<std::vector<K>> val;

    public :
        Mat(void) {}
        Mat(const std::initializer_list<std::vector<K>>& lst) : val(lst) {}
        size_t size_row() const { return (val.size()); }
        size_t size_col() const
        {
            if (val.empty() || val[0].size() == 0)
            {
                std::cout << "Error matrix empty" << std::endl;
                return (0);
            }
            return (val[0].size());
        }
        const K& operator()(size_t row, size_t col) const { return (val[row][col]); }

        void add(const Mat<K>& a)
        {
            if (size_row() != a.size_row() || size_col() != a.size_col())
            {
                std::cout << "Error value" << std::endl;
                return;
            };
            for (size_t row = 0; row < a.size_row(); row++)
            {
                for (size_t col = 0; col < a.size_col(); col ++)
                {
                    val[row][col] += a.val[row][col];
                }
            }
        }

        void sub(const Mat<K>& a)
        {
            if (size_row() != a.size_row() || size_col() != a.size_col())
            {
                std::cout << "Error value" << std::endl;
                return;
            };
            for (size_t row = 0; row < a.size_row(); row++)
            {
                for (size_t col = 0; col < a.size_col(); col ++)
                {
                    val[row][col] -= a.val[row][col];
                }
            }
        }

        void scl(const K& a)
        {
            for (size_t row = 0; row < size_row(); row++)
            {
                for (size_t col = 0; col < size_col(); col ++)
                {
                    val[row][col] *= a;
                }
            }
        }

        void mul_vec(Vector<K>& v) const
        {
            // Vector<K> res;
            if (size_col() != v.size())
                std::cout << "sdf" << std::endl;
            // matrix * vector = vector
            // [A, B][C, D] * [E, F] = [AE+BF, CE+DF]
            std::cout << *this << std::endl;
        }

        // Mat<K> mul_mat(Mat<K> v) const
        // {
        //     matrix * matrix = matrix
        //     [A, B][C, D] * [E, F][G, H] = [AE+BG, AF+BH][CE+DG, CF+DH]
        // }

           
    
    

};

template <typename K>
Mat<K>lerp(const Mat<K>& u, const Mat<K>& v, float t)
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

    Mat<K>res = v;
    res.sub(u);
    res.scl(t);
    res.add(u);
    return (res);
}


template <typename T>
std::ostream& operator << (std::ostream& out, const Mat<T>& t)
{
    for (size_t row = 0; row < t.size_row(); row++)
    {
        out << "[";
        for (size_t col = 0; col < t.size_col(); col ++)
        {
            out << std::fixed << std::setprecision(1) << t(row, col);
            if (col + 1 != t.size_col())
                out << ", ";
        }
        out << "]" << std::endl;
    }
    return (out);
}

#endif