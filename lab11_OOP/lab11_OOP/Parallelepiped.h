#pragma once
#include "IVolume.h"

class Parallelepiped : public IVolume
{
private:
    double x, y, z;
public:
    Parallelepiped(double x, double y, double z);
    virtual double volume() override;
    virtual std::string getType() override;
};