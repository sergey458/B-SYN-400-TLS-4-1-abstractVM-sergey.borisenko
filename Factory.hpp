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
    private:
        static int nbOperands;
    public:
        Factory();
        static IOperand* createOperand(eOperandType type, const std::string &value);
};

#endif
