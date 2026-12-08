#ifndef VECTOR_HPP
#define VECTOR_HPP

#include <ostream>

namespace algebra {

class Vector
{
public:
    explicit Vector(int n = 0);
    Vector(const Vector& other);
    Vector(Vector&& other) noexcept;
    ~Vector();

    Vector& operator=(const Vector& other);       // copy assignment
    Vector& operator=(Vector&& other) noexcept;   // move assignment

    int& operator[](int i);
    Vector operator+(const Vector& other) const;
    friend std::ostream& operator<<(std::ostream& os, const Vector& v);

private:
    int* date_;
    int  n_;
};

}

#endif
