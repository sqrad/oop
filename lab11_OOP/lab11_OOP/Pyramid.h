#pragma once
#include "IVolume.h"

class Pyramid : public IVolume
{
private:
    double x, y, h;
public:
    Pyramid(double x, double y, double h);
    virtual double volume() override;
    virtual std::string getType() override;
};