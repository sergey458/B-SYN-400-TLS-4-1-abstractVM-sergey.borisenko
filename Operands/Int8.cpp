/*
** EPITECH PROJECT, 2023
** Int8
** File description:
** Int8
*/

#include "Int8.hpp"
#include "../myLib/myLib.hpp"

Int8::Int8(const std::string& value)
{
    if (isStringNumber(value))
        chr = atoi(value.c_str());
    else
        chr = 0;
}

std::string Int8::toString() const
{
    return std::to_string(chr);
}

eOperandType Int8::getType() const
{
    return _Int8;
}

IOperand* Int8::operator+(const IOperand &rhs) const
{
    char rhsInt = atoi(rhs.toString().c_str());
    char sum = this->chr + rhsInt;

    Int8 *int8 = new Int8(std::to_string(sum));
    return int8;
}

IOperand* Int8::operator-(const IOperand &rhs) const
{
    return NULL;
}

IOperand* Int8::operator*(const IOperand &rhs) const
{
    return NULL;
}

IOperand* Int8::operator/(const IOperand &rhs) const
{
    return NULL;
}

IOperand* Int8::operator%(const IOperand &rhs) const
{
    return NULL;
}
