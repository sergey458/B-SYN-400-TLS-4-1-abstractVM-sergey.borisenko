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
    private:
        double dbl;
        eOperandType type;
    public:
        Double(const std::string& value);
        virtual std::string toString() const override;
        virtual eOperandType getType() const override;
        virtual IOperand* operator+(const IOperand &rhs) const override;
        virtual IOperand* operator-(const IOperand &rhs) const override;
        virtual IOperand* operator*(const IOperand &rhs) const override;
        virtual IOperand* operator/(const IOperand &rhs) const override;
        virtual IOperand* operator%(const IOperand &rhs) const override;
};

#endif
