/*
** EPITECH PROJECT, 2023
** Int16
** File description:
** Int16
*/

#ifndef INT16_HPP_
#define INT16_HPP_

#include "IOperand.hpp"

class Int16 : public IOperand {
    public:
        Int16();
        std::string toString();
        eOperandType getType();
        IOperand* operator+(const IOperand &rhs);
        IOperand* operator-(const IOperand &rhs);
        IOperand* operator*(const IOperand &rhs);
        IOperand* operator/(const IOperand &rhs);
        IOperand* operator%(const IOperand &rhs);
};

#endif
