/*
** EPITECH PROJECT, 2023
** IOperand
** File description:
** IOperand
*/

#ifndef IOPERAND_HPP_
#define IOPERAND_HPP_

#include <string>

enum eOperandType {
    _Int8 = 1,
    _Int16 = 2,
    _Int32 = 3,
    _Float = 4,
    _Double = 5
};

class IOperand
{
    public:
        virtual std::string toString() const = 0; // string that represents the instance
        virtual eOperandType getType() const = 0; // returns the type of instance
        virtual IOperand* operator+(const IOperand &rhs) const = 0; // sum
        virtual IOperand* operator-(const IOperand &rhs) const = 0; // difference
        virtual IOperand* operator*(const IOperand &rhs) const = 0; // product
        virtual IOperand* operator/(const IOperand &rhs) const = 0; // quotient
        virtual IOperand* operator%(const IOperand &rhs) const = 0; // modulo
        virtual ~IOperand() {}
};

#endif
