/*
** EPITECH PROJECT, 2023
** Double
** File description:
** Double
*/

#include "Double.hpp"
#include "../myLib/myLib.hpp"

Double::Double(const std::string& value)
{
    if (isStringNumber(value))
        dbl = std::stod(value.c_str());
    else
        dbl = 0;
}

std::string Double::toString() const
{
    return std::to_string(dbl);
}

eOperandType Double::getType() const
{
    return _Double;
}

IOperand* Double::operator+(const IOperand &rhs) const
{
    double rhsInt = std::stod(rhs.toString().c_str());
    double sum = this->dbl + rhsInt;

    Double *_double = new Double(std::to_string(sum));
    return _double;
}

IOperand* Double::operator-(const IOperand &rhs) const
{
    return NULL;
}

IOperand* Double::operator*(const IOperand &rhs) const
{
    return NULL;
}

IOperand* Double::operator/(const IOperand &rhs) const
{
    return NULL;
}

IOperand* Double::operator%(const IOperand &rhs) const
{
    return NULL;
}
