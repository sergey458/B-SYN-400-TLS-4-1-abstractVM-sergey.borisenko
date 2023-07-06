/*
** EPITECH PROJECT, 2023
** Int32
** File description:
** Int32
*/

#ifndef INT32_HPP_
#define INT32_HPP_

#include "IOperand.hpp"

class Int32 : public IOperand {
    public:
        Int32();
        std::string toString();
        eOperandType getType();
        IOperand* operator+(const IOperand &rhs);
        IOperand* operator-(const IOperand &rhs);
        IOperand* operator*(const IOperand &rhs);
        IOperand* operator/(const IOperand &rhs);
        IOperand* operator%(const IOperand &rhs);
};

#endif
