/*
** EPITECH PROJECT, 2023
** Int32
** File description:
** Int32
*/

#include "Int32.hpp"
#include "../myLib/myLib.hpp"
#include <iostream>

Int32::Int32(const std::string& value)
{
    if (isStringNumber(value))
        nt = atoi(value.c_str());
    else
        nt = 0;
}

std::string Int32::toString() const
{
    return std::to_string(nt);
}

eOperandType Int32::getType() const
{
    return _Int32;
}

IOperand* Int32::operator+(const IOperand &rhs) const
{
    int rhsInt = atoi(rhs.toString().c_str());
    int sum = this->nt + rhsInt;

    Int32 *int32 = new Int32(std::to_string(sum));
    return int32;
}

IOperand* Int32::operator-(const IOperand &rhs) const
{
    return NULL;
}

IOperand* Int32::operator*(const IOperand &rhs) const
{
    return NULL;
}

IOperand* Int32::operator/(const IOperand &rhs) const
{
    return NULL;
}

IOperand* Int32::operator%(const IOperand &rhs) const
{
    return NULL;
}
