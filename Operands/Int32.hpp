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
        virtual std::string toString() const override;
        virtual eOperandType getType() const override;
        virtual IOperand* operator+(const IOperand &rhs) const override;
        virtual IOperand* operator-(const IOperand &rhs) const override;
        virtual IOperand* operator*(const IOperand &rhs) const override;
        virtual IOperand* operator/(const IOperand &rhs) const override;
        virtual IOperand* operator%(const IOperand &rhs) const override;
};

#endif
