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
        bool is1InstructionExecuted;
    public:
        Instructions(Factory *factory);
        bool isComment(std::string str);
        IOperand* push(std::string word);
        void pop(void);
        void clear(void);
        void dup(void);
        void swap(void);
        void dump(void);
        void assert(void);
        void add_mul(std::string instruction);
        void sub_div_mod(std::string instruction);
        void load(void);
        void store(void);
        void print(void);
        void exit(void);
        std::string determine_number(std::string operand);
        std::vector<IOperand*> arithmetics;
};

#endif