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
        int pop(std::string instruction);
        int clear(void);
        int dup(std::string instruction);
        int swap(std::string instruction);
        int dump(void);
        int assert(std::string instruction, std::string operand);
        int add_mul(std::string instruction);
        int sub_div_mod(std::string instruction);
        int load(std::string instruction, std::string index);
        int store(std::string instruction, std::string index);
        int print(std::string instruction);
        int exit(void);
        std::string determine_number(std::string operand);
        std::vector<IOperand*> arithmetics;
        IOperand *_register[16];
};

#endif