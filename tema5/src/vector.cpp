#include <vector.hpp>
#include <iostream>

namespace algebra {

Vector::Vector(int n)
    : date_(n > 0 ? new int[n]() : nullptr), n_(n)
{
}

Vector::Vector(const Vector& other)
    : date_(other.n_ > 0 ? new int[other.n_] : nullptr), n_(other.n_)
{
    for (int i = 0; i < n_; ++i)
        date_[i] = other.date_[i];
}

Vector::Vector(Vector&& other) noexcept
    : date_(other.date_), n_(other.n_)
{
    other.date_ = nullptr;
    other.n_ = 0;
}

Vector::~Vector()
{
    delete[] date_;
}

Vector& Vector::operator=(const Vector& other)
{
    std::cout << "  [copy assignment]\n";
    if (this == &other)
        return *this;

    int* nou = other.n_ > 0 ? new int[other.n_] : nullptr;
    for (int i = 0; i < other.n_; ++i)
        nou[i] = other.date_[i];

    delete[] date_;
    date_ = nou;
    n_ = other.n_;
    return *this;
}

Vector& Vector::operator=(Vector&& other) noexcept
{
    std::cout << "  [move assignment]\n";
    if (this == &other)
        return *this;

    delete[] date_;
    date_ = other.date_;
    n_ = other.n_;
    other.date_ = nullptr;
    other.n_ = 0;
    return *this;
}

int& Vector::operator[](int i)
{
    return date_[i];
}

Vector Vector::operator+(const Vector& other) const
{
    Vector rezultat(n_);
    for (int i = 0; i < n_; ++i)
        rezultat.date_[i] = date_[i] + other.date_[i];
    return rezultat;
}

std::ostream& operator<<(std::ostream& os, const Vector& v)
{
    os << "[";
    for (int i = 0; i < v.n_; ++i)
        os << (i ? ", " : "") << v.date_[i];
    return os << "]";
}

}
