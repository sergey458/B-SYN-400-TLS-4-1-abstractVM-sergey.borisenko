/*
** EPITECH PROJECT, 2023
** Float
** File description:
** Float
*/

#ifndef FLOAT_HPP_
#define FLOAT_HPP_

#include "IOperand.hpp"

class Float : public IOperand {
    public:
        Float();
        std::string toString();
        eOperandType getType();
        IOperand* operator+(const IOperand &rhs);
        IOperand* operator-(const IOperand &rhs);
        IOperand* operator*(const IOperand &rhs);
        IOperand* operator/(const IOperand &rhs);
        IOperand* operator%(const IOperand &rhs);
};

#endif
