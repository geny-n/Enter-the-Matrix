#ifndef MATRIX_HPP
#define MATRIX_HPP

#include <iostream>
#include <vector>
#include <initializer_list>

template <typename K>
class Mat
{
    std::vector<std::vector<K>> val;

    public :
        Mat(void) {}
        Mat(const std::initializer_list<std::initializer_list<K>>& lst) : val(lst) {}
        size_t size_row() const { return (val.size()); }
        size_t size_col() const { return (val[0].size()); }
        // const K& operator[](size_t i) const { return (val[i]); }

        void add(const Mat<K>& a)
        {
            // if (val.size() != a.val.size())
            // {
            //     std::cout << "Error value" << std::endl;
            //     return;
            // };
            for (size_t col; col < a.col.size(); col++)
            {
                for (row ++)
                {
                    val[row][col] += a.val[row][col];
                }
            }
        }
};

// template <typename T>
// std::ostream& operator << (std::ostream& out, const Vector<T>& t)
// {
//     out << "[";
//     for (size_t i = 0; i < t.size(); i++)
//     {
//         out << " " << t[i];
//     }
//     out << " ]";
//     return (out);
// }

#endif