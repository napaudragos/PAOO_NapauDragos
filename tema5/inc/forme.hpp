#ifndef FORME_HPP
#define FORME_HPP

#include <string>

namespace geometrie {

// Interface: only pure virtual functions + virtual destructor
class IAfisabil
{
public:
    virtual void afiseaza() const = 0;
    virtual ~IAfisabil() = default;
};

// Abstract class
class Forma : public IAfisabil
{
public:
    virtual double arie() const = 0;     // pure virtual
    virtual std::string nume() const;    // virtual
    void afiseaza() const override;
};

class Cerc : public Forma
{
public:
    explicit Cerc(double raza);
    double arie() const override;
    std::string nume() const override;

private:
    double raza_;
};

class Dreptunghi : public Forma
{
public:
    Dreptunghi(double latime, double inaltime);
    double arie() const override;
    std::string nume() const override;

private:
    double latime_;
    double inaltime_;
};

}

#endif
