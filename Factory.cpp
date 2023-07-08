/*
** EPITECH PROJECT, 2023
** Factory
** File description:
** Factory
*/

#include "Factory.hpp"
#include "Operands/Int8.hpp"
#include "Operands/Int16.hpp"
#include "Operands/Int32.hpp"
#include "Operands/Float.hpp"
#include "Operands/Double.hpp"


Factory::Factory()
{
    int nbOperands = 0;
}

IOperand* createInt8(const std::string& value)
{
    Int8* int8 = new Int8(value);

    return int8;
}

IOperand* createInt16(const std::string& value)
{
    Int16* int16 = new Int16(value);

    return int16;
}

IOperand* createInt32(const std::string& value)
{
    Int32* int32 = new Int32(value);

    return int32;
}

IOperand* createFloat(const std::string& value)
{
    Float* _float = new Float(value);

    return _float;
}

IOperand* createDouble(const std::string& value)
{
    Double* _double = new Double(value);

    return _double;
}

IOperand* Factory::createOperand(eOperandType type, const std::string &value)
{
    IOperand* (*array[])(const std::string& value) = {createInt8, createInt16, createInt32, createFloat, createDouble};
    IOperand* operand = NULL;

    if (type == _Int8)
        operand = array[0](value);
    if (type == _Int16)
        operand = array[1](value);
    if (type == _Int32)
        operand = array[2](value);
    if (type == _Float)
        operand = array[3](value);
    if (type == _Double)
        operand = array[4](value);

    return operand;
}
