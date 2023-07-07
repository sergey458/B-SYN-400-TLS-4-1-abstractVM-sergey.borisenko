/*
** EPITECH PROJECT, 2023
** Factory
** File description:
** Factory
*/

#ifndef FACTORY_HPP_
#define FACTORY_HPP_

#include "Operands/IOperand.hpp"
#include <vector>

class Factory {
    //private:
        // IOperand* createInt8(const std::string& value);
        // IOperand* createInt16(const std::string& value);
        // IOperand* createInt32(const std::string& value);
        // IOperand* createFloat(const std::string& value);
        // IOperand* createDouble(const std::string& value);
        //IOperand* (*array[])(const std::string& value);
        //std::vector<IOperand*> arithmetics;
    public:
        Factory();
        static IOperand* createOperand(eOperandType type, const std::string &value);
        //std::vector<IOperand*> arithmetics;
};

#endif
