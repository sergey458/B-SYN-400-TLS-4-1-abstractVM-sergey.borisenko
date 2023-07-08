/*
** EPITECH PROJECT, 2023
** Double
** File description:
** Double
*/

#include "Double.hpp"
#include "../myLib/myLib.hpp"
#include "../Factory.hpp"

#include <iostream>
#include <iomanip>

Double::Double(const std::string& value)
{
    if (isStringNumber(value))
        dbl = std::stod(value.c_str());
    else
        dbl = 0;
    type = _Double;
}

std::string Double::toString() const
{
    std::ostringstream oss;
    std::string value = "";

    oss << std::setprecision(15) << dbl;
    value = oss.str();
    return value;
}

eOperandType Double::getType() const
{
    return _Double;
}

IOperand* Double::operator+(const IOperand &rhs) const
{
    double rhsDbl = std::stod(rhs.toString().c_str());
    double sum = this->dbl + rhsDbl;
    std::ostringstream oss;
    std::string value = "";
    oss << std::setprecision(15) << sum;
    value = oss.str();

    Factory facto;
    IOperand *operand = facto.createOperand(_Double, value);
    return operand;
}

IOperand* Double::operator-(const IOperand &rhs) const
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

    char dblChr = dbl;
    short dblShrt = dbl;
    int dblInt = dbl;
    float dblFlt = dbl;
    double dblDbl = dbl;

    char diffChr = 0;
    short diffShrt = 0;
    int diffInt = 0;
    float diffFlt = 0;
    double diffDbl = 0;

    if (rhs.getType() > this->type) {
        if (rhs.getType() == _Int8) {
            diffChr = dblChr - rhsChr;
            operand = facto.createOperand(_Int8, std::to_string(diffChr));
            return operand;
        }
        if (rhs.getType() == _Int16) {
            diffShrt = dblShrt - rhsShrt;
            operand = facto.createOperand(_Int16, std::to_string(diffShrt));
            return operand;
        }
        if (rhs.getType() == _Int32) {
            diffInt = dblInt - rhsInt;
            operand = facto.createOperand(_Int32, std::to_string(diffInt));
            return operand;
        }
        if (rhs.getType() == _Float) {
            diffFlt = dblFlt - rhsFlt;
            operand = facto.createOperand(_Float, std::to_string(diffFlt));
            return operand;
        }
        if (rhs.getType() == _Double) {
            diffDbl = dblDbl - rhsDbl;
            operand = facto.createOperand(_Double, std::to_string(diffDbl));
            return operand;
        }
    }
    diffDbl = dblDbl - rhsDbl;
    oss << std::setprecision(15) << diffDbl;
    value = oss.str();
    operand = facto.createOperand(_Double, value);
    return operand;
}

IOperand* Double::operator*(const IOperand &rhs) const
{
    double rhsDbl = std::stod(rhs.toString().c_str());
    double prod = this->dbl * rhsDbl;
    std::ostringstream oss;
    std::string value = "";
    oss << std::setprecision(15) << prod;
    value = oss.str();

    Factory facto;
    IOperand *operand = facto.createOperand(_Double, value);
    return operand;
}

IOperand* Double::operator/(const IOperand &rhs) const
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

    char dblChr = dbl;
    short dblShrt = dbl;
    int dblInt = dbl;
    float dblFlt = dbl;
    double dblDbl = dbl;

    char diffChr = 0;
    short diffShrt = 0;
    int diffInt = 0;
    float diffFlt = 0;
    double diffDbl = 0;

    if (rhs.getType() > this->type) {
        if (rhs.getType() == _Int8) {
            diffChr = dblChr / rhsChr;
            operand = facto.createOperand(_Int8, std::to_string(diffChr));
            return operand;
        }
        if (rhs.getType() == _Int16) {
            diffShrt = dblShrt / rhsShrt;
            operand = facto.createOperand(_Int16, std::to_string(diffShrt));
            return operand;
        }
        if (rhs.getType() == _Int32) {
            diffInt = dblInt / rhsInt;
            operand = facto.createOperand(_Int32, std::to_string(diffInt));
            return operand;
        }
        if (rhs.getType() == _Float) {
            diffFlt = dblFlt / rhsFlt;
            operand = facto.createOperand(_Float, std::to_string(diffFlt));
            return operand;
        }
        if (rhs.getType() == _Double) {
            diffDbl = dblDbl / rhsDbl;
            operand = facto.createOperand(_Double, std::to_string(diffDbl));
            return operand;
        }
    }
    diffDbl = dblDbl / rhsDbl;
    oss << std::setprecision(15) << diffDbl;
    value = oss.str();
    operand = facto.createOperand(_Double, value);
    return operand;
}

IOperand* Double::operator%(const IOperand &rhs) const
{
    return NULL;
}
