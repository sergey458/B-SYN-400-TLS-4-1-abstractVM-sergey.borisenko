/*
** EPITECH PROJECT, 2023
** Double
** File description:
** Double
*/

#ifndef DOUBLE_HPP_
#define DOUBLE_HPP_

#include "IOperand.hpp"

class Double : public IOperand {
    public:
        Double();
        std::string toString();
        eOperandType getType();
        IOperand* operator+(const IOperand &rhs);
        IOperand* operator-(const IOperand &rhs);
        IOperand* operator*(const IOperand &rhs);
        IOperand* operator/(const IOperand &rhs);
        IOperand* operator%(const IOperand &rhs);
};

#endif
