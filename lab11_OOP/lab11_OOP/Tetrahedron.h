#pragma once
#include "IVolume.h"
#include <cmath>

class Tetrahedron : public IVolume
{
private:
    double a;
public:
    Tetrahedron(double a);
    virtual double volume() override;
    virtual std::string getType() override;
};