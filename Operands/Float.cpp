/*
** EPITECH PROJECT, 2023
** Float
** File description:
** Float
*/

#include "Float.hpp"
#include "../myLib/myLib.hpp"
#include "../Factory.hpp"

#include <iomanip>

Float::Float(const std::string& value)
{
    if (isStringNumber(value))
        flt = std::stof(value.c_str());
    else
        flt = 0;
    type = _Float;
}

std::string Float::toString() const
{
    std::ostringstream oss;
    std::string value = "";

    oss << std::setprecision(7) << flt;
    value = oss.str();
    return value;
}

eOperandType Float::getType() const
{
    return _Float;
}

IOperand* Float::operator+(const IOperand &rhs) const
{
    float rhsFlt = std::stof(rhs.toString().c_str());
    float sum = this->flt + rhsFlt;
    std::ostringstream oss;
    std::string value = "";
    oss << std::setprecision(7) << sum;
    value = oss.str();

    Factory facto;
    IOperand *operand = facto.createOperand(_Float, value);
    return operand;
}

IOperand* Float::operator-(const IOperand &rhs) const
{
    IOperand *operand = NULL;
    Factory facto;
    std::ostringstream oss;
    std::string value = "";

    char rhsChr = atoi(rhs.toString().c_str());
    short rhsShrt = atoi(rhs.toString().c_str());
    int rhsInt = atoi(rhs.toString().c_str());
    float rhsFlt = std::stof(rhs.toString().c_str());
    double rhsDbl = std::stod(rhs.toString().c_str());

    char fltChr = flt;
    short fltShrt = flt;
    int fltInt = flt;
    float fltFlt = flt;
    double fltDbl = flt;

    char diffChr = 0;
    short diffShrt = 0;
    int diffInt = 0;
    float diffFlt = 0;
    double diffDbl = 0;

    if (rhs.getType() > this->type) {
        if (rhs.getType() == _Int8) {
            diffChr = fltChr - rhsChr;
            operand = facto.createOperand(_Int8, std::to_string(diffChr));
            return operand;
        }
        if (rhs.getType() == _Int16) {
            diffShrt = fltShrt - rhsShrt;
            operand = facto.createOperand(_Int16, std::to_string(diffShrt));
            return operand;
        }
        if (rhs.getType() == _Int32) {
            diffInt = fltInt - rhsInt;
            operand = facto.createOperand(_Int32, std::to_string(diffInt));
            return operand;
        }
        if (rhs.getType() == _Float) {
            diffFlt = fltFlt - rhsFlt;
            operand = facto.createOperand(_Float, std::to_string(diffFlt));
            return operand;
        }
        if (rhs.getType() == _Double) {
            diffDbl = fltDbl - rhsDbl;
            operand = facto.createOperand(_Double, std::to_string(diffDbl));
            return operand;
        }
    }
    diffFlt = fltFlt - rhsFlt;
    oss << std::setprecision(7) << diffFlt;
    value = oss.str();
    operand = facto.createOperand(_Float, value);
    return operand;
}

IOperand* Float::operator*(const IOperand &rhs) const
{
    float rhsFlt = std::stof(rhs.toString().c_str());
    float prod = this->flt * rhsFlt;
    std::ostringstream oss;
    std::string value = "";
    oss << std::setprecision(7) << prod;
    value = oss.str();

    Factory facto;
    IOperand *operand = facto.createOperand(_Float, value);
    return operand;
}

IOperand* Float::operator/(const IOperand &rhs) const
{
    IOperand *operand = NULL;
    Factory facto;
    std::ostringstream oss;
    std::string value = "";

    char rhsChr = atoi(rhs.toString().c_str());
    short rhsShrt = atoi(rhs.toString().c_str());
    int rhsInt = atoi(rhs.toString().c_str());
    float rhsFlt = std::stof(rhs.toString().c_str());
    double rhsDbl = std::stod(rhs.toString().c_str());

    char fltChr = flt;
    short fltShrt = flt;
    int fltInt = flt;
    float fltFlt = flt;
    double fltDbl = flt;

    char diffChr = 0;
    short diffShrt = 0;
    int diffInt = 0;
    float diffFlt = 0;
    double diffDbl = 0;

    if (rhs.getType() > this->type) {
        if (rhs.getType() == _Int8) {
            diffChr = fltChr / rhsChr;
            operand = facto.createOperand(_Int8, std::to_string(diffChr));
            return operand;
        }
        if (rhs.getType() == _Int16) {
            diffShrt = fltShrt / rhsShrt;
            operand = facto.createOperand(_Int16, std::to_string(diffShrt));
            return operand;
        }
        if (rhs.getType() == _Int32) {
            diffInt = fltInt / rhsInt;
            operand = facto.createOperand(_Int32, std::to_string(diffInt));
            return operand;
        }
        if (rhs.getType() == _Float) {
            diffFlt = fltFlt / rhsFlt;
            operand = facto.createOperand(_Float, std::to_string(diffFlt));
            return operand;
        }
        if (rhs.getType() == _Double) {
            diffDbl = fltDbl / rhsDbl;
            operand = facto.createOperand(_Double, std::to_string(diffDbl));
            return operand;
        }
    }
    diffFlt = fltFlt / rhsFlt;
    oss << std::setprecision(7) << diffFlt;
    value = oss.str();
    operand = facto.createOperand(_Float, value);
    return operand;
}

IOperand* Float::operator%(const IOperand &rhs) const
{
    return NULL;
}
