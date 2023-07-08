/*
** EPITECH PROJECT, 2023
** Int8
** File description:
** Int8
*/

#include "Int8.hpp"
#include "../myLib/myLib.hpp"
#include "../Factory.hpp"

Int8::Int8(const std::string& value)
{
    if (isStringNumber(value))
        chr = atoi(value.c_str());
    else
        chr = 0;
    type = _Int8;
}

std::string Int8::toString() const
{
    return std::to_string(chr);
}

eOperandType Int8::getType() const
{
    return _Int8;
}

IOperand* Int8::operator+(const IOperand &rhs) const
{
    char rhsInt8 = atoi(rhs.toString().c_str());
    char sum = this->chr + rhsInt8;

    Factory facto;
    IOperand *operand = facto.createOperand(_Int8, std::to_string(sum));
    return operand;
}

IOperand* Int8::operator-(const IOperand &rhs) const
{
    IOperand *operand = NULL;
    Factory facto;

    char rhsChr = atoi(rhs.toString().c_str());
    short rhsShrt = atoi(rhs.toString().c_str());
    int rhsInt = atoi(rhs.toString().c_str());
    float rhsFlt = std::stof(rhs.toString().c_str());
    double rhsDbl = std::stod(rhs.toString().c_str());

    char chrChr = chr;
    short chrShrt = chr;
    int chrInt = chr;
    float chrFlt = chr;
    double chrDbl = chr;

    char diffChr = 0;
    short diffShrt = 0;
    int diffInt = 0;
    float diffFlt = 0;
    double diffDbl = 0;

    if (rhs.getType() > this->type) {
        if (rhs.getType() == _Int8) {
            diffChr = chrChr - rhsChr;
            operand = facto.createOperand(_Int8, std::to_string(diffChr));
            return operand;
        }
        if (rhs.getType() == _Int16) {
            diffShrt = chrShrt - rhsShrt;
            operand = facto.createOperand(_Int16, std::to_string(diffShrt));
            return operand;
        }
        if (rhs.getType() == _Int32) {
            diffInt = chrInt - rhsInt;
            operand = facto.createOperand(_Int32, std::to_string(diffInt));
            return operand;
        }
        if (rhs.getType() == _Float) {
            diffFlt = chrFlt - rhsFlt;
            operand = facto.createOperand(_Float, std::to_string(diffFlt));
            return operand;
        }
        if (rhs.getType() == _Double) {
            diffDbl = chrDbl - rhsDbl;
            operand = facto.createOperand(_Double, std::to_string(diffDbl));
            return operand;
        }
    }
    diffChr = chrChr - rhsChr;
    operand = facto.createOperand(_Int8, std::to_string(diffChr));
    return operand;
}

IOperand* Int8::operator*(const IOperand &rhs) const
{
    char rhsInt8 = atoi(rhs.toString().c_str());
    char prod = this->chr * rhsInt8;

    Factory facto;
    IOperand *operand = facto.createOperand(_Int8, std::to_string(prod));
    return operand;
}

IOperand* Int8::operator/(const IOperand &rhs) const
{
    IOperand *operand = NULL;
    Factory facto;

    char rhsChr = atoi(rhs.toString().c_str());
    short rhsShrt = atoi(rhs.toString().c_str());
    int rhsInt = atoi(rhs.toString().c_str());
    float rhsFlt = std::stof(rhs.toString().c_str());
    double rhsDbl = std::stod(rhs.toString().c_str());

    char chrChr = chr;
    short chrShrt = chr;
    int chrInt = chr;
    float chrFlt = chr;
    double chrDbl = chr;

    char diffChr = 0;
    short diffShrt = 0;
    int diffInt = 0;
    float diffFlt = 0;
    double diffDbl = 0;

    if (rhs.getType() > this->type) {
        if (rhs.getType() == _Int8) {
            diffChr = chrChr / rhsChr;
            operand = facto.createOperand(_Int8, std::to_string(diffChr));
            return operand;
        }
        if (rhs.getType() == _Int16) {
            diffShrt = chrShrt / rhsShrt;
            operand = facto.createOperand(_Int16, std::to_string(diffShrt));
            return operand;
        }
        if (rhs.getType() == _Int32) {
            diffInt = chrInt / rhsInt;
            operand = facto.createOperand(_Int32, std::to_string(diffInt));
            return operand;
        }
        if (rhs.getType() == _Float) {
            diffFlt = chrFlt / rhsFlt;
            operand = facto.createOperand(_Float, std::to_string(diffFlt));
            return operand;
        }
        if (rhs.getType() == _Double) {
            diffDbl = chrDbl / rhsDbl;
            operand = facto.createOperand(_Double, std::to_string(diffDbl));
            return operand;
        }
    }
    diffChr = chrChr / rhsChr;
    operand = facto.createOperand(_Int8, std::to_string(diffChr));
    return operand;
}

IOperand* Int8::operator%(const IOperand &rhs) const
{
    IOperand *operand = NULL;
    Factory facto;

    char rhsChr = atoi(rhs.toString().c_str());
    short rhsShrt = atoi(rhs.toString().c_str());
    int rhsInt = atoi(rhs.toString().c_str());

    char chrChr = chr;
    short chrShrt = chr;
    int chrInt = chr;

    char diffChr = 0;
    short diffShrt = 0;
    int diffInt = 0;

    if (rhs.getType() > this->type) {
        if (rhs.getType() == _Int8) {
            diffChr = chrChr % rhsChr;
            operand = facto.createOperand(_Int8, std::to_string(diffChr));
            return operand;
        }
        if (rhs.getType() == _Int16) {
            diffShrt = chrShrt % rhsShrt;
            operand = facto.createOperand(_Int16, std::to_string(diffShrt));
            return operand;
        }
        if (rhs.getType() == _Int32) {
            diffInt = chrInt % rhsInt;
            operand = facto.createOperand(_Int32, std::to_string(diffInt));
            return operand;
        }
    }
    diffChr = chrChr % rhsChr;
    operand = facto.createOperand(_Int8, std::to_string(diffChr));
    return operand;
}
