/*
** EPITECH PROJECT, 2023
** Int16
** File description:
** Int16
*/

#include "Int16.hpp"
#include "../myLib/myLib.hpp"
#include "../Factory.hpp"

Int16::Int16(const std::string& value)
{
    if (isStringNumber(value))
        shrt = atoi(value.c_str());
    else
        shrt = 0;
    type = _Int16;
}

std::string Int16::toString() const
{
    return std::to_string(shrt);
}

eOperandType Int16::getType() const
{
    return _Int16;
}

IOperand* Int16::operator+(const IOperand &rhs) const
{
    short rhsInt16 = atoi(rhs.toString().c_str());
    short sum = this->shrt + rhsInt16;

    Factory facto;
    IOperand *operand = facto.createOperand(_Int16, std::to_string(sum));
    return operand;
}

IOperand* Int16::operator-(const IOperand &rhs) const
{
    IOperand *operand = NULL;
    Factory facto;

    char rhsChr = atoi(rhs.toString().c_str());
    short rhsShrt = atoi(rhs.toString().c_str());
    int rhsInt = atoi(rhs.toString().c_str());
    float rhsFlt = std::stof(rhs.toString().c_str());
    double rhsDbl = std::stod(rhs.toString().c_str());

    char shrtChr = shrt;
    short shrtShrt = shrt;
    int shrtInt = shrt;
    float shrtFlt = shrt;
    double shrtDbl = shrt;

    char diffChr = 0;
    short diffShrt = 0;
    int diffInt = 0;
    float diffFlt = 0;
    double diffDbl = 0;

    if (rhs.getType() > this->type) {
        if (rhs.getType() == _Int8) {
            diffChr = shrtChr - rhsChr;
            operand = facto.createOperand(_Int8, std::to_string(diffChr));
            return operand;
        }
        if (rhs.getType() == _Int16) {
            diffShrt = shrtShrt - rhsShrt;
            operand = facto.createOperand(_Int16, std::to_string(diffShrt));
            return operand;
        }
        if (rhs.getType() == _Int32) {
            diffInt = shrtInt - rhsInt;
            operand = facto.createOperand(_Int32, std::to_string(diffInt));
            return operand;
        }
        if (rhs.getType() == _Float) {
            diffFlt = shrtFlt - rhsFlt;
            operand = facto.createOperand(_Float, std::to_string(diffFlt));
            return operand;
        }
        if (rhs.getType() == _Double) {
            diffDbl = shrtDbl - rhsDbl;
            operand = facto.createOperand(_Double, std::to_string(diffDbl));
            return operand;
        }
    }
    diffShrt = shrtShrt - rhsShrt;
    operand = facto.createOperand(_Int16, std::to_string(diffShrt));
    return operand;
}

IOperand* Int16::operator*(const IOperand &rhs) const
{
    short rhsInt16 = atoi(rhs.toString().c_str());
    short prod = this->shrt * rhsInt16;

    Factory facto;
    IOperand *operand = facto.createOperand(_Int16, std::to_string(prod));
    return operand;
}

IOperand* Int16::operator/(const IOperand &rhs) const
{
    IOperand *operand = NULL;
    Factory facto;

    char rhsChr = atoi(rhs.toString().c_str());
    short rhsShrt = atoi(rhs.toString().c_str());
    int rhsInt = atoi(rhs.toString().c_str());
    float rhsFlt = std::stof(rhs.toString().c_str());
    double rhsDbl = std::stod(rhs.toString().c_str());

    char shrtChr = shrt;
    short shrtShrt = shrt;
    int shrtInt = shrt;
    float shrtFlt = shrt;
    double shrtDbl = shrt;

    char diffChr = 0;
    short diffShrt = 0;
    int diffInt = 0;
    float diffFlt = 0;
    double diffDbl = 0;

    if (rhs.getType() > this->type) {
        if (rhs.getType() == _Int8) {
            diffChr = shrtChr / rhsChr;
            operand = facto.createOperand(_Int8, std::to_string(diffChr));
            return operand;
        }
        if (rhs.getType() == _Int16) {
            diffShrt = shrtShrt / rhsShrt;
            operand = facto.createOperand(_Int16, std::to_string(diffShrt));
            return operand;
        }
        if (rhs.getType() == _Int32) {
            diffInt = shrtInt / rhsInt;
            operand = facto.createOperand(_Int32, std::to_string(diffInt));
            return operand;
        }
        if (rhs.getType() == _Float) {
            diffFlt = shrtFlt / rhsFlt;
            operand = facto.createOperand(_Float, std::to_string(diffFlt));
            return operand;
        }
        if (rhs.getType() == _Double) {
            diffDbl = shrtDbl / rhsDbl;
            operand = facto.createOperand(_Double, std::to_string(diffDbl));
            return operand;
        }
    }
    diffShrt = shrtShrt / rhsShrt;
    operand = facto.createOperand(_Int16, std::to_string(diffShrt));
    return operand;
}

IOperand* Int16::operator%(const IOperand &rhs) const
{
    IOperand *operand = NULL;
    Factory facto;

    char rhsChr = atoi(rhs.toString().c_str());
    short rhsShrt = atoi(rhs.toString().c_str());
    int rhsInt = atoi(rhs.toString().c_str());

    char shrtChr = shrt;
    short shrtShrt = shrt;
    int shrtInt = shrt;

    char diffChr = 0;
    short diffShrt = 0;
    int diffInt = 0;

    if (rhs.getType() > this->type) {
        if (rhs.getType() == _Int8) {
            diffChr = shrtChr % rhsChr;
            operand = facto.createOperand(_Int8, std::to_string(diffChr));
            return operand;
        }
        if (rhs.getType() == _Int16) {
            diffShrt = shrtShrt % rhsShrt;
            operand = facto.createOperand(_Int16, std::to_string(diffShrt));
            return operand;
        }
        if (rhs.getType() == _Int32) {
            diffInt = shrtInt % rhsInt;
            operand = facto.createOperand(_Int32, std::to_string(diffInt));
            return operand;
        }
    }
    diffShrt = shrtShrt % rhsShrt;
    operand = facto.createOperand(_Int16, std::to_string(diffShrt));
    return operand;
}
