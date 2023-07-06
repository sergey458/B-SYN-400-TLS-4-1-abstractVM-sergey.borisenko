/*
** EPITECH PROJECT, 2023
** Factory
** File description:
** Factory
*/

#include "Factory.hpp"

Factory::Factory()
{

}

IOperand* createInt8(const std::string& value)
{

}

IOperand* createInt16(const std::string& value)
{

}

IOperand* createInt32(const std::string& value)
{

}

IOperand* createFloat(const std::string& value)
{

}

IOperand* createDouble(const std::string& value)
{

}

IOperand* (*array[])(const std::string& value) = {createInt8, createInt16, createInt32, createFloat, createDouble};

IOperand* Factory::createOperand(eOperandType type, const std::string &value)
{
    if (type == Int8)
        array[0](value);
    if (type == Int16)
        array[1](value);
    if (type == Int32)
        array[2](value);
    if (type == Float)
        array[3](value);
    if (type == Double)
        array[4](value);
}
