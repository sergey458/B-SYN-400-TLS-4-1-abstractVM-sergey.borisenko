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
    private:
        float flt;
        eOperandType type;
    public:
        Float(const std::string& value);
        virtual std::string toString() const override;
        virtual eOperandType getType() const override;
        virtual IOperand* operator+(const IOperand &rhs) const override;
        virtual IOperand* operator-(const IOperand &rhs) const override;
        virtual IOperand* operator*(const IOperand &rhs) const override;
        virtual IOperand* operator/(const IOperand &rhs) const override;
        virtual IOperand* operator%(const IOperand &rhs) const override;
};

#endif
