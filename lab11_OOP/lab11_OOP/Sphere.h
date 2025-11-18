#pragma once
#include "IVolume.h"
#include <cmath>

class Sphere : public IVolume
{
private:
    double r;
public:
    Sphere(double r);
    virtual double volume() override;
    virtual std::string getType() override;
};