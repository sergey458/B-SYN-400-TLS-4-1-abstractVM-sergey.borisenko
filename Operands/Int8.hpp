/*
** EPITECH PROJECT, 2023
** Int8
** File description:
** Int8
*/

#ifndef INT8_HPP_
#define INT8_HPP_

#include "IOperand.hpp"

class Int8 : public IOperand {
    public:
        Int8();
        std::string toString();
        eOperandType getType();
        IOperand* operator+(const IOperand &rhs);
        IOperand* operator-(const IOperand &rhs);
        IOperand* operator*(const IOperand &rhs);
        IOperand* operator/(const IOperand &rhs);
        IOperand* operator%(const IOperand &rhs);
};

#endif
