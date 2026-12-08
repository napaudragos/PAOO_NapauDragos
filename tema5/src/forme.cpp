#include <forme.hpp>
#include <iostream>

namespace geometrie {

std::string Forma::nume() const
{
    return "forma";
}

void Forma::afiseaza() const
{
    std::cout << "  " << nume() << " cu aria " << arie() << '\n';
}

Cerc::Cerc(double raza)
    : raza_(raza)
{
}

double Cerc::arie() const
{
    return 3.14159 * raza_ * raza_;
}

std::string Cerc::nume() const
{
    return "cerc";
}

Dreptunghi::Dreptunghi(double latime, double inaltime)
    : latime_(latime), inaltime_(inaltime)
{
}

double Dreptunghi::arie() const
{
    return latime_ * inaltime_;
}

std::string Dreptunghi::nume() const
{
    return "dreptunghi";
}

}
