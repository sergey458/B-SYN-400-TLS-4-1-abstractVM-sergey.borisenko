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
    protected:
        Factory *factory;
    public:
        Instructions(Factory *factory);
        IOperand* push(std::string word);
        void add_mul(std::string instruction);
        void sub_div_mod(std::string instruction);
        //void mul(void);
        // void div(void);
        // void mod(void);
        void dump(void);
        std::string determine_number(std::string operand);
        std::vector<IOperand*> arithmetics;
};

#endif