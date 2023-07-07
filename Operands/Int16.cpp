/*
** EPITECH PROJECT, 2023
** Int16
** File description:
** Int16
*/

#include "Int16.hpp"
#include "../myLib/myLib.hpp"

Int16::Int16(const std::string& value)
{
    if (isStringNumber(value))
        shrt = atoi(value.c_str());
    else
        shrt = 0;
}

std::string Int16::toString() const
{
    return std::to_string(shrt);
}

eOperandType Int16::getType() const
{
    return _Int16;
}

IOperand* Int16::operator+(const IOperand &rhs) const
{
    short rhsInt = atoi(rhs.toString().c_str());
    short sum = this->shrt + rhsInt;

    Int16 *int16 = new Int16(std::to_string(sum));
    return int16;
}

IOperand* Int16::operator-(const IOperand &rhs) const
{
    return NULL;
}

IOperand* Int16::operator*(const IOperand &rhs) const
{
    return NULL;
}

IOperand* Int16::operator/(const IOperand &rhs) const
{
    return NULL;
}

IOperand* Int16::operator%(const IOperand &rhs) const
{
    return NULL;
}
