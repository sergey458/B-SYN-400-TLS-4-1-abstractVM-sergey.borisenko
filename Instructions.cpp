/*
** EPITECH PROJECT, 2023
** Instructions
** File description:
** Instructions
*/

#include "Instructions.hpp"
#include "myLib/myLib.hpp"

#include <iostream>

Instructions::Instructions(Factory *facto)
{
    factory = facto;
    is1InstructionExecuted = false;
}

bool Instructions::isComment(std::string str)
{
    int i = 0;
    bool isCommentFinded = false;

    while (str[i] != '\0' || isCommentFinded == false) {
        if (str[i] == ';')
            return true;
        if (str[i] != ' ' && str[i] != ';' && str[i] != '\n')
            return false;
        i += 1;
    }
    return true;
}

std::string Instructions::determine_number(std::string word)
{
    int i = 0;
    std::string number = "";
    bool isParanthesis = false;

    while (word[i] != '\0') {
        if (word[i] == ')')
            isParanthesis = false;
        if (isParanthesis == true)
            number += word[i];
        if (word[i] == '(')
            isParanthesis = true;
        i += 1;
    }
    return number;
}

IOperand* Instructions::push(std::string operand)
{
    std::string number = determine_number(operand);

    is1InstructionExecuted = true;
    if (isStringNumber(number) == true) {
        if (operand.substr(0, 4) == "int8")
            return factory->createOperand(_Int8, number);
        if (operand.substr(0, 5) == "int16")
            return factory->createOperand(_Int16, number);
        if (operand.substr(0, 5) == "int32")
            return factory->createOperand(_Int32, number);
        if (operand.substr(0, 5) == "float")
            return factory->createOperand(_Float, number);
        if (operand.substr(0, 6) == "double")
            return factory->createOperand(_Double, number);
    }
    return NULL;
}

int Instructions::pop(void)
{
    is1InstructionExecuted = true;
    return 0;
}

int Instructions::clear(void)
{
    is1InstructionExecuted = true;
    return 0;
}

int Instructions::dup(void)
{
    is1InstructionExecuted = true;
    return 0;
}

int Instructions::swap(void)
{
    is1InstructionExecuted = true;
    return 0;
}

int Instructions::dump(void)
{
    for (int i = arithmetics.size() - 1; i >= 0; i--)
        std::cout << arithmetics[i]->toString() << std::endl;
    is1InstructionExecuted = true;
    return 0;
}

int Instructions::assert(void)
{
    is1InstructionExecuted = true;
    return 0;
}

int Instructions::add_mul(std::string instruction)
{
    IOperand *Last = NULL;
    IOperand *preLast = NULL;
    IOperand *sum_prod = NULL;


    if (arithmetics.size() >= 2) {
        Last = arithmetics[arithmetics.size() - 1];
        preLast = arithmetics[arithmetics.size() - 2];
    }
    if (arithmetics.size() >= 2 && instruction == "add") {
        if (Last->getType() >= preLast->getType())
            sum_prod = Last->operator+(*preLast);
        if (Last->getType() < preLast->getType())
            sum_prod = preLast->operator+(*Last);
    }
    if (arithmetics.size() >= 2 && instruction == "mul") {
        if (Last->getType() >= preLast->getType())
            sum_prod = Last->operator*(*preLast);
        if (Last->getType() < preLast->getType())
            sum_prod = preLast->operator*(*Last);
    }
    if (arithmetics.size() >= 2) {
        delete Last;
        delete preLast;
        arithmetics.pop_back();
        arithmetics.pop_back();
        arithmetics.push_back(sum_prod);
    }
    is1InstructionExecuted = true;
    return 0;
}

int Instructions::sub_div_mod(std::string instruction)
{
    IOperand *Last = NULL;
    IOperand *preLast = NULL;
    IOperand *diff = NULL;

    if (arithmetics.size() >= 2) {
        Last = arithmetics[arithmetics.size() - 1];
        preLast = arithmetics[arithmetics.size() - 2];
    }
    if (arithmetics.size() >= 2 && instruction == "sub")
        diff = preLast->operator-(*Last);
    if (arithmetics.size() >= 2 && instruction == "div") {
        if (_error != NULL && _error->check_if_IOperand_equal_zero(Last) == 84)
            return 84;
        diff = preLast->operator/(*Last);
    }
    if (arithmetics.size() >= 2 && instruction == "mod") {
        if (_error != NULL && _error->check_if_IOperand_equal_zero(Last) == 84)
            return 84;
        diff = preLast->operator%(*Last);
    }
    if (arithmetics.size() >= 2) {
        delete Last;
        delete preLast;
        arithmetics.pop_back();
        arithmetics.pop_back();
        if (diff == NULL)
            return 84;
        arithmetics.push_back(diff);
    }
    is1InstructionExecuted = true;
    return 0;
}

int Instructions::load(void)
{
    is1InstructionExecuted = true;
    return 0;
}

int Instructions::store(void)
{
    is1InstructionExecuted = true;
    return 0;
}

int Instructions::print(void)
{
    is1InstructionExecuted = true;
    return 0;
}

int Instructions::exit(void)
{
    is1InstructionExecuted = true;
    return 0;
}
