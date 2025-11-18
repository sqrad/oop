#pragma once
#include <string>

class IVolume
{
public:
    virtual double volume() = 0;
    virtual std::string getType() = 0;
    virtual ~IVolume() {}
};