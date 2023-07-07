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
    eOperandType Last = arithmetics[arithmetics.size() - 1]->getType();
    eOperandType preLast = arithmetics[arithmetics.size() - 2]->getType();
    std::string y = arithmetics[arithmetics.size() - 1]->toString();
    std::string x = arithmetics[arithmetics.size() - 2]->toString();
    char cSum = ' ';
    short sSum = 0;
    int iSum = 0;
    float fSum = 0;
    double dSum = 0;
    std::string operand = "";

    //if (Last > preLast)
    //if (Last < preLast)
    if (arithmetics.size() >= 2) {
        arithmetics.pop_back();
        arithmetics.pop_back();
    }
    if (Last == preLast) {
        if (Last == _Int8) {
            cSum = atoi(x.c_str()) + atoi(y.c_str());
            operand = cSum;
            operand = "int8("+ operand + ")";
            arithmetics.push_back(push(operand));
        }
        if (Last == _Int16) {
            sSum = atoi(x.c_str()) + atoi(y.c_str());
            operand = "int16(" + std::to_string(sSum) + ")";
            arithmetics.push_back(push(operand));
        }
        if (Last == _Int32) {
            iSum = atoi(x.c_str()) + atoi(y.c_str());
            operand = "int32(" + std::to_string(iSum) + ")";
            arithmetics.push_back(push(operand));
        }
        if (Last == _Float) {
            fSum = stof(x) + stof(y);
            operand = "float(" + std::to_string(fSum) + ")";
            arithmetics.push_back(push(operand));
        }
        if (Last == _Double) {
            dSum = stod(x) + stod(y);
            operand = "double(" + std::to_string(dSum) + ")";
            arithmetics.push_back(push(operand));
        }
    }
}
