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
#include "error_handling.hpp"
#include <string>

class Instructions {
    protected:
        Factory *factory;
        error_handling *_error;
        int _nbLine;
    public:
        Instructions(Factory *factory);
        ~Instructions();
        bool isComment(std::string str);
        IOperand* push(std::string word);
        int pop(void);
        int clear(void);
        int dup(void);
        int swap(void);
        int dump(void);
        int assert(void);
        int add_mul(std::string instruction);
        int sub_div_mod(std::string instruction);
        int load(void);
        int store(void);
        int print(void);
        int exit(void);
        std::string determine_number(std::string operand);
        std::vector<IOperand*> arithmetics;
};

#endif