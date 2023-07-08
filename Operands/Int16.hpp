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
    private:
        short shrt;
        eOperandType type;
    public:
        Int16(const std::string& value);
        virtual std::string toString() const override;
        virtual eOperandType getType() const override;
        virtual IOperand* operator+(const IOperand &rhs) const override;
        virtual IOperand* operator-(const IOperand &rhs) const override;
        virtual IOperand* operator*(const IOperand &rhs) const override;
        virtual IOperand* operator/(const IOperand &rhs) const override;
        virtual IOperand* operator%(const IOperand &rhs) const override;
};

#endif
