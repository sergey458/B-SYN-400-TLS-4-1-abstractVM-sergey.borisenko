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

void Instructions::add(void)
{
    IOperand *Last = NULL;
    IOperand *preLast = NULL;
    IOperand *sum = NULL;

    if (arithmetics.size() >= 2) {
        Last = arithmetics[arithmetics.size() - 1];
        preLast = arithmetics[arithmetics.size() - 2];
        if (Last->getType() >= preLast->getType())
            sum = Last->operator+(*preLast);
        if (Last->getType() < preLast->getType())
            sum = preLast->operator+(*Last);
    }
    if (arithmetics.size() >= 2) {
        delete Last;
        delete preLast;
        arithmetics.pop_back();
        arithmetics.pop_back();
        arithmetics.push_back(sum);
    }
}

void Instructions::sub(void)
{
    IOperand *Last = NULL;
    IOperand *preLast = NULL;
    IOperand *diff = NULL;

    if (arithmetics.size() >= 2) {
        Last = arithmetics[arithmetics.size() - 1];
        preLast = arithmetics[arithmetics.size() - 2];
        diff = preLast->operator-(*Last);
    }
    if (arithmetics.size() >= 2) {
        delete Last;
        delete preLast;
        arithmetics.pop_back();
        arithmetics.pop_back();
        arithmetics.push_back(diff);
    }
}

void Instructions::mul(void)
{
    IOperand *Last = NULL;
    IOperand *preLast = NULL;
    IOperand *prod = NULL;

    if (arithmetics.size() >= 2) {
        Last = arithmetics[arithmetics.size() - 1];
        preLast = arithmetics[arithmetics.size() - 2];
        if (Last->getType() >= preLast->getType())
            prod = Last->operator*(*preLast);
        if (Last->getType() < preLast->getType())
            prod = preLast->operator*(*Last);
    }
    if (arithmetics.size() >= 2) {
        delete Last;
        delete preLast;
        arithmetics.pop_back();
        arithmetics.pop_back();
        arithmetics.push_back(prod);
    }
}

void Instructions::div(void)
{
    IOperand *Last = NULL;
    IOperand *preLast = NULL;
    IOperand *div = NULL;

    if (arithmetics.size() >= 2) {
        Last = arithmetics[arithmetics.size() - 1];
        preLast = arithmetics[arithmetics.size() - 2];
        div = preLast->operator-(*Last);
    }
    if (arithmetics.size() >= 2) {
        delete Last;
        delete preLast;
        arithmetics.pop_back();
        arithmetics.pop_back();
        arithmetics.push_back(div);
    }
}

void Instructions::mod(void)
{
    IOperand *Last = NULL;
    IOperand *preLast = NULL;
    IOperand *mod = NULL;

    if (arithmetics.size() >= 2) {
        Last = arithmetics[arithmetics.size() - 1];
        preLast = arithmetics[arithmetics.size() - 2];
        mod = preLast->operator-(*Last);
    }
    if (arithmetics.size() >= 2) {
        delete Last;
        delete preLast;
        arithmetics.pop_back();
        arithmetics.pop_back();
        arithmetics.push_back(mod);
    }
}

void Instructions::dump(void)
{
    for (int i = arithmetics.size() - 1; i >= 0; i--)
        std::cout << arithmetics[i]->toString() << std::endl;
}
