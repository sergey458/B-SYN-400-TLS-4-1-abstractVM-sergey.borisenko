/*
** EPITECH PROJECT, 2023
** Float
** File description:
** Float
*/

#include "Float.hpp"
#include "../myLib/myLib.hpp"

Float::Float(const std::string& value)
{
    if (isStringNumber(value))
        flt = std::stof(value.c_str());
    else
        flt = 0;
}

std::string Float::toString() const
{
    return std::to_string(flt);
}

eOperandType Float::getType() const
{
    return _Float;
}

IOperand* Float::operator+(const IOperand &rhs) const
{
    float rhsInt = std::stof(rhs.toString().c_str());
    float sum = this->flt + rhsInt;

    Float *_float = new Float(std::to_string(sum));
    return _float;
}

IOperand* Float::operator-(const IOperand &rhs) const
{
    return NULL;
}

IOperand* Float::operator*(const IOperand &rhs) const
{
    return NULL;
}

IOperand* Float::operator/(const IOperand &rhs) const
{
    return NULL;
}

IOperand* Float::operator%(const IOperand &rhs) const
{
    return NULL;
}
