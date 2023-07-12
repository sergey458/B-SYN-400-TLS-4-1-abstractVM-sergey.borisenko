/*
** EPITECH PROJECT, 2023
** Instructions
** File description:
** Instructions
*/

#include "Instructions.hpp"
#include "myLib/myLib.hpp"

#include <iostream>
#include <stdio.h>

Instructions::Instructions(Factory *facto)
{
    factory = facto;
    _nbLine = 1;
    _register[0] = NULL;
    _register[1] = NULL;
    _register[2] = NULL;
    _register[3] = NULL;
    _register[4] = NULL;
    _register[5] = NULL;
    _register[6] = NULL;
    _register[7] = NULL;
    _register[8] = NULL;
    _register[9] = NULL;
    _register[10] = NULL;
    _register[11] = NULL;
    _register[12] = NULL;
    _register[13] = NULL;
    _register[14] = NULL;
    _register[15] = NULL;
}

Instructions::~Instructions()
{
    for (int i = 0; i < arithmetics.size(); i++)
        delete arithmetics[i];
    if (_register[0] != NULL)
        delete _register[0];
    if (_register[1] != NULL)
        delete _register[1];
    if (_register[2] != NULL)
        delete _register[2];
    if (_register[3] != NULL)
        delete _register[3];
    if (_register[4] != NULL)
        delete _register[4];
    if (_register[5] != NULL)
        delete _register[5];
    if (_register[6] != NULL)
        delete _register[6];
    if (_register[7] != NULL)
        delete _register[7];
    if (_register[8] != NULL)
        delete _register[8];
    if (_register[9] != NULL)
        delete _register[9];
    if (_register[10] != NULL)
        delete _register[10];
    if (_register[11] != NULL)
        delete _register[11];
    if (_register[12] != NULL)
        delete _register[12];
    if (_register[13] != NULL)
        delete _register[13];
    if (_register[14] != NULL)
        delete _register[14];
    if (_register[15] != NULL)
        delete _register[15];
}

bool Instructions::isComment(std::string str)
{
    int i = 0;
    bool isCommentFinded = false;

    while (str[i] != '\0' || isCommentFinded == false) {
        if (str[i] == ';')
            return true;
        if (str[i] != ' ' && str[i] != ';' && str[i] != '\n' && str[i] != '\t')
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
        if (word[i] == ')') {
            isParanthesis = false;
            if (word[i + 1] != '\0')
                return "";
        }
        if (isParanthesis == true)
            number += word[i];
        if (word[i] == '(')
            isParanthesis = true;
        i += 1;
    }
    if (isParanthesis != false)
        return "";
    return number;
}

IOperand* Instructions::push(std::string operand)
{
    std::string number = determine_number(operand);

    if (number == "")
        return NULL;

    if (operand != "int8(" + number + ")" && operand != "int16(" + number + ")" && operand != "int32(" + number + ")"
     && operand != "float(" + number + ")" && operand != "double(" + number + ")")
        return NULL;

    if (isStringNumber(number) == true) {
        if (operand.substr(0, 4) == "int8") {
            if (_error->check_overflow_underflow(operand, _nbLine, number, _Int8) == 84)
                return NULL;
            return factory->createOperand(_Int8, number);
        }
        if (operand.substr(0, 5) == "int16") {
            if (_error->check_overflow_underflow(operand, _nbLine, number, _Int16) == 84)
                return NULL;
            return factory->createOperand(_Int16, number);
        }
        if (operand.substr(0, 5) == "int32") {
            if (_error->check_overflow_underflow(operand, _nbLine, number, _Int32) == 84)
                return NULL;
            return factory->createOperand(_Int32, number);
        }
        if (operand.substr(0, 5) == "float") {
            if (_error->check_overflow_underflow(operand, _nbLine, number, _Float) == 84)
                return NULL;
            return factory->createOperand(_Float, number);
        }
        if (operand.substr(0, 6) == "double") {
            if (_error->check_overflow_underflow(operand, _nbLine, number, _Double) == 84)
                return NULL;
            return factory->createOperand(_Double, number);
        }
    }
    return NULL;
}

int Instructions::pop(std::string instruction)
{
    IOperand *operand = NULL;

    if (arithmetics.size() == 0)
        return _error->print_error_message(instructionImpossible, _nbLine, instruction);
    operand = arithmetics[arithmetics.size() - 1];
    arithmetics.pop_back();
    delete operand;
    return 0;
}

int Instructions::clear(void)
{
    IOperand *operand = NULL;

    for (int i = arithmetics.size() - 1; i >= 0; i--) {
        operand = arithmetics[i];
        arithmetics.pop_back();
        delete operand;
    }
    return 0;
}

int Instructions::dup(std::string instruction)
{
    IOperand *operand = NULL;
    IOperand *operandCopy = NULL;
    eOperandType type = _Int8;
    std::string value = "";

    if (arithmetics.size() == 0)
        return _error->print_error_message(instructionImpossible, _nbLine, instruction);
    
    operand = arithmetics[arithmetics.size() - 1];
    type = operand->getType();
    value = operand->toString();
    operandCopy = factory->createOperand(type, value);
    arithmetics.push_back(operandCopy);
    return 0;
}

int Instructions::swap(std::string instruction)
{
    IOperand *Last = NULL;
    IOperand *preLast = NULL;

    if (arithmetics.size() < 2)
        return _error->print_error_message(instructionImpossible, _nbLine, instruction);
    Last = arithmetics[arithmetics.size() - 1];
    preLast = arithmetics[arithmetics.size() - 2];
    arithmetics.pop_back();
    arithmetics.pop_back();
    arithmetics.push_back(Last);
    arithmetics.push_back(preLast);
    return 0;
}

int Instructions::dump(void)
{
    for (int i = arithmetics.size() - 1; i >= 0; i--)
        std::cout << arithmetics[i]->toString() << std::endl;
    return 0;
}

int Instructions::assert(std::string instruction, std::string operand)
{
    std::string numberV = "";
    eOperandType typeV = _Int8;
    std::string valueIn = "";
    eOperandType typeIn = _Int8;

    if (arithmetics.size() == 0)
        return _error->print_error_message(instructionImpossible, _nbLine, instruction);
    
    numberV = determine_number(operand);
    if (numberV == "")
        return _error->print_error_message(notNumber, _nbLine, instruction);
    if (isStringNumber(numberV) == true) {
        if (operand.substr(0, 4) == "int8")
            typeV = _Int8;
        if (operand.substr(0, 5) == "int16")
            typeV = _Int16;
        if (operand.substr(0, 5) == "int32")
            typeV = _Int32;
        if (operand.substr(0, 5) == "float")
            typeV = _Float;
        if (operand.substr(0, 6) == "double")
            typeV = _Double;
    }
    typeIn = arithmetics[arithmetics.size() - 1]->getType();
    valueIn = arithmetics[arithmetics.size() - 1]->toString();
    if (typeV != typeIn || numberV != valueIn)
        return _error->print_error_message(assertIsInvalid, _nbLine, instruction);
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
        return 0;
    }
    return _error->print_error_message(instructionImpossible, _nbLine, instruction);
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
        if (_error != NULL && _error->check_if_IOperand_equal_zero(Last, _nbLine, instruction) == 84)
            return 84;
        diff = preLast->operator/(*Last);
    }
    if (arithmetics.size() >= 2 && instruction == "mod") {
        if (_error != NULL && _error->check_if_IOperand_equal_zero(Last, _nbLine, instruction) == 84)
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
        return 0;
    }
    return _error->print_error_message(instructionImpossible, _nbLine, instruction);
}

int Instructions::load(std::string instruction, std::string index)
{
    IOperand *newOperand = NULL;
    std::string number = determine_number(index);
    int idx = -1;

    if (number == "")
        return _error->print_error_message(invalidInstruction, _nbLine, instruction);
    if (isStringNumber(number) == true) {
        idx = atoi(number.c_str());

        if (idx > 15 || 0 > idx)
            return _error->print_error_message(registerNot0to15, _nbLine, instruction);
        if (_register[idx] == NULL)
            return _error->print_error_message(emptyRegister, _nbLine, instruction);

        newOperand = factory->createOperand(_register[idx]->getType(), _register[idx]->toString());
        arithmetics.push_back(newOperand);
    }
    return 0;
}

int Instructions::store(std::string instruction, std::string index)
{
    IOperand *operand = NULL;
    std::string number = determine_number(index);
    int idx = -1;

    if (arithmetics.size() == 0)
        return _error->print_error_message(instructionImpossible, _nbLine, instruction);
    operand = arithmetics[arithmetics.size() - 1];
    arithmetics.pop_back();

    if (number == "")
        return _error->print_error_message(invalidInstruction, _nbLine, instruction);
    if (isStringNumber(number) == true) {
        idx = atoi(number.c_str());
        if (idx > 15 || 0 > idx)
            return _error->print_error_message(registerNot0to15, _nbLine, instruction);
        if (_register[idx] != NULL)
            delete _register[idx];
        _register[idx] = operand;
    }
    return 0;
}

int Instructions::print(std::string instruction)
{
    int nb = 0;
    char ascii = ' ';

    if (arithmetics.size() == 0)
        return _error->print_error_message(instructionImpossible, _nbLine, instruction);
    if (arithmetics[arithmetics.size() - 1]->getType() != _Int8)
        return _error->print_error_message(isNotInt32, _nbLine, instruction);
    nb = atoi(arithmetics[arithmetics.size() - 1]->toString().c_str());
    ascii = nb;
    std::cout << ascii << std::endl;
    return 0;
}

int Instructions::exit(void)
{
    return 1;
}
