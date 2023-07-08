/*
** EPITECH PROJECT, 2023
** Int32
** File description:
** Int32
*/

#include "Int32.hpp"
#include "../myLib/myLib.hpp"
#include "../Factory.hpp"
#include <iostream>

Int32::Int32(const std::string& value)
{
    if (isStringNumber(value))
        nt = atoi(value.c_str());
    else
        nt = 0;
    type = _Int32;
}

std::string Int32::toString() const
{
    return std::to_string(nt);
}

eOperandType Int32::getType() const
{
    return _Int32;
}

IOperand* Int32::operator+(const IOperand &rhs) const
{
    int rhsInt32 = atoi(rhs.toString().c_str());
    int sum = this->nt + rhsInt32;

    Factory facto;
    IOperand *operand = facto.createOperand(_Int32, std::to_string(sum));
    return operand;
}

IOperand* Int32::operator-(const IOperand &rhs) const
{
    IOperand *operand = NULL;
    Factory facto;

    char rhsChr = atoi(rhs.toString().c_str());
    short rhsShrt = atoi(rhs.toString().c_str());
    int rhsInt = atoi(rhs.toString().c_str());
    float rhsFlt = std::stof(rhs.toString().c_str());
    double rhsDbl = std::stod(rhs.toString().c_str());

    char ntChr = nt;
    short ntShrt = nt;
    int ntInt = nt;
    float ntFlt = nt;
    double ntDbl = nt;

    char diffChr = 0;
    short diffShrt = 0;
    int diffInt = 0;
    float diffFlt = 0;
    double diffDbl = 0;

    if (rhs.getType() > this->type) {
        if (rhs.getType() == _Int8) {
            diffChr = ntChr - rhsChr;
            operand = facto.createOperand(_Int8, std::to_string(diffChr));
            return operand;
        }
        if (rhs.getType() == _Int16) {
            diffShrt = ntShrt - rhsShrt;
            operand = facto.createOperand(_Int16, std::to_string(diffShrt));
            return operand;
        }
        if (rhs.getType() == _Int32) {
            diffInt = ntInt - rhsInt;
            operand = facto.createOperand(_Int32, std::to_string(diffInt));
            return operand;
        }
        if (rhs.getType() == _Float) {
            diffFlt = ntFlt - rhsFlt;
            operand = facto.createOperand(_Float, std::to_string(diffFlt));
            return operand;
        }
        if (rhs.getType() == _Double) {
            diffDbl = ntDbl - rhsDbl;
            operand = facto.createOperand(_Double, std::to_string(diffDbl));
            return operand;
        }
    }
    diffInt = ntInt - rhsInt;
    operand = facto.createOperand(_Int32, std::to_string(diffInt));
    return operand;
}

IOperand* Int32::operator*(const IOperand &rhs) const
{
    int rhsInt32 = atoi(rhs.toString().c_str());
    int prod = this->nt * rhsInt32;

    Factory facto;
    IOperand *operand = facto.createOperand(_Int32, std::to_string(prod));
    return operand;
}

IOperand* Int32::operator/(const IOperand &rhs) const
{
    IOperand *operand = NULL;
    Factory facto;

    char rhsChr = atoi(rhs.toString().c_str());
    short rhsShrt = atoi(rhs.toString().c_str());
    int rhsInt = atoi(rhs.toString().c_str());
    float rhsFlt = std::stof(rhs.toString().c_str());
    double rhsDbl = std::stod(rhs.toString().c_str());

    char ntChr = nt;
    short ntShrt = nt;
    int ntInt = nt;
    float ntFlt = nt;
    double ntDbl = nt;

    char diffChr = 0;
    short diffShrt = 0;
    int diffInt = 0;
    float diffFlt = 0;
    double diffDbl = 0;

    if (rhs.getType() > this->type) {
        if (rhs.getType() == _Int8) {
            diffChr = ntChr / rhsChr;
            operand = facto.createOperand(_Int8, std::to_string(diffChr));
            return operand;
        }
        if (rhs.getType() == _Int16) {
            diffShrt = ntShrt / rhsShrt;
            operand = facto.createOperand(_Int16, std::to_string(diffShrt));
            return operand;
        }
        if (rhs.getType() == _Int32) {
            diffInt = ntInt / rhsInt;
            operand = facto.createOperand(_Int32, std::to_string(diffInt));
            return operand;
        }
        if (rhs.getType() == _Float) {
            diffFlt = ntFlt / rhsFlt;
            operand = facto.createOperand(_Float, std::to_string(diffFlt));
            return operand;
        }
        if (rhs.getType() == _Double) {
            diffDbl = ntDbl / rhsDbl;
            operand = facto.createOperand(_Double, std::to_string(diffDbl));
            return operand;
        }
    }
    diffInt = ntInt / rhsInt;
    operand = facto.createOperand(_Int32, std::to_string(diffInt));
    return operand;
}

IOperand* Int32::operator%(const IOperand &rhs) const
{
    IOperand *operand = NULL;
    Factory facto;

    char rhsChr = atoi(rhs.toString().c_str());
    short rhsShrt = atoi(rhs.toString().c_str());
    int rhsInt = atoi(rhs.toString().c_str());

    char ntChr = nt;
    short ntShrt = nt;
    int ntInt = nt;

    char diffChr = 0;
    short diffShrt = 0;
    int diffInt = 0;

    if (rhs.getType() > this->type) {
        if (rhs.getType() == _Int8) {
            diffChr = ntChr % rhsChr;
            operand = facto.createOperand(_Int8, std::to_string(diffChr));
            return operand;
        }
        if (rhs.getType() == _Int16) {
            diffShrt = ntShrt % rhsShrt;
            operand = facto.createOperand(_Int16, std::to_string(diffShrt));
            return operand;
        }
        if (rhs.getType() == _Int32) {
            diffInt = ntInt % rhsInt;
            operand = facto.createOperand(_Int32, std::to_string(diffInt));
            return operand;
        }
    }
    diffInt = ntInt % rhsInt;
    operand = facto.createOperand(_Int32, std::to_string(diffInt));
    return operand;
}
