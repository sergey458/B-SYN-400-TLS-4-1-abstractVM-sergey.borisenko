/*
** EPITECH PROJECT, 2023
** Instructions
** File description:
** Instructions
*/

#ifndef INSTRUCTIONS_HPP_
#define INSTRUCTIONS_HPP_

#include "Operands/IOperand.hpp"
#include "Factory.hpp"
#include <string>

class Instructions {
    private:
        Factory *_factory;
    public:
        Instructions(Factory *factory);
        IOperand* push(std::string word);
        std::string determine_number(std::string word);
};

#endif