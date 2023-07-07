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
        virtual std::string toString() const override;
        virtual eOperandType getType() const override;
        virtual IOperand* operator+(const IOperand &rhs) const override;
        virtual IOperand* operator-(const IOperand &rhs) const override;
        virtual IOperand* operator*(const IOperand &rhs) const override;
        virtual IOperand* operator/(const IOperand &rhs) const override;
        virtual IOperand* operator%(const IOperand &rhs) const override;
};

#endif
